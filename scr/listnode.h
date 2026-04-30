#ifndef LIST_NODE_CPP
#define LIST_NODE_CPP
#include <string>
#include <cstdint>

struct ListNode {

    ListNode* prev = nullptr;

    ListNode* next = nullptr;

    ListNode* rand = nullptr;

    std::string data;
};

class SerlListNode
{
public:

    SerlListNode();
    ~SerlListNode();
    void addItem(std::string data, size_t rand);
    void sivelFile(std::string path);
    void loadFile(std::string path);

    std::int64_t getSize();
    ListNode* getItem(size_t index);
    std::int64_t getItemIndex(ListNode* item);
    ListNode* begin();
    ListNode* end();


private:

    ListNode* m_ser_list;

};


#endif // --LIST_NODE_CPP
