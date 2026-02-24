#include "../header/tokenizer.hpp"
#include "../header/index.hpp"
#include <iostream>

using namespace std;
int main() {    
    Document document(1, "reaserch on cats and dogs");
    Document document2(2, "reaserch on cats ");
    Index index;
    index.add_document(document);
    index.add_document(document2);

    for (const auto& [token, doc_ids] : index.index) {
        cout << token << ": ";
        for (int id : doc_ids) {
            cout << id << " ";
        }
        cout << endl;
    }
    index.remove_document(document);
    cout << "After removing document 1:" << endl;
    for (const auto& [token, doc_ids] : index.index) {
        cout << token << ": ";
        for (int id : doc_ids) {
            cout << id << " ";
        }
        cout << endl;
    }
    return 0;
}