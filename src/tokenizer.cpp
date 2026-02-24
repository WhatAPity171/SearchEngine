#include "../header/tokenizer.hpp"
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>
//converts the string to lowercase and removes empty
std::vector<std::string> tokenize(std::string s) {
    std::vector<std::string> tokens;
    std::transform(s.begin(), s.end(), s.begin(), ::tolower);
    std::stringstream ss(s);
    std::string token;
    auto is_punct = [](unsigned char c) { return std::ispunct(static_cast<unsigned char>(c)); };

    while (std::getline(ss, token, ' ')) {
        // remove punctuation from the beginning and end of the token
        token.erase(token.begin(), std::find_if_not(token.begin(), token.end(), is_punct));
        token.erase(std::find_if_not(token.rbegin(), token.rend(), is_punct).base(), token.end());

        if (!token.empty()) {
            tokens.push_back(token);
        }
    }
    return tokens;
}