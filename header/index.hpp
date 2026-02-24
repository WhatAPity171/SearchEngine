#include <unordered_map>
#include <vector>
#include "document.hpp"
#include <string>
class Index {
public:
    std::unordered_map<std::string, std::vector<int>> index;
    void add_document(const Document& document);
    void remove_document(const Document& document);
    void clear_empty_tokens();
};