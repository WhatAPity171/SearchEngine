#include "../header/index.hpp"
#include "../header/tokenizer.hpp"
#include <algorithm>
void Index::clear_empty_tokens() {
    for (auto it = index.begin(); it != index.end();) {
        if (it ->second.empty()) {
            it = index.erase(it);
        }
        else {
            ++it;
        }
    }
}
void Index::add_document(const Document& document) {
    std::vector<std::string> tokens = tokenize(document.content);
    for (const std::string& token : tokens) {
        index[token].push_back(document.id);
    }
}
void Index::remove_document(const Document& document) {
    std::vector<std::string> tokens = tokenize(document.content);
    for (const std::string& token : tokens) {
        if (index.find(token) != index.end()) {
            index[token].erase(std::remove(index[token].begin(), index[token].end(), document.id), index[token].end());
        }
    }
    clear_empty_tokens();
}