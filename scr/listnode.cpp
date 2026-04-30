#include "listnode.h"
#include <iostream>
#include <fstream>
#include <exception>

SerlListNode::SerlListNode()
{
    m_ser_list = nullptr;
}

SerlListNode::~SerlListNode()
{

    ListNode* node = end();

    while(node)
    {
        delete node->next;
        node = node->prev;
    }

}

void SerlListNode::addItem(std::string data, size_t rand)
{

    if(data.size() > 1000)//превышение максимального количества символов в data
    {
        throw std::length_error("Data must be less than 1000 chars");
    }

    if(getSize() > 1000'000) //превышение максимального количества узлов
    {
        throw std::length_error("the number of nodes cannot be more than 1000000");
    }

    if(getSize() == 0)
    {
        m_ser_list = new ListNode;
        m_ser_list->data = data;
        return;
    }

    ListNode* node = new ListNode;
    ListNode* end_it = end();


    end_it->next = node;
    node->prev = end_it;
    node->data = data;

    //добавить исключение для проверки границы
    if(rand >= 0 and rand < getSize())
    {
        node->rand = getItem(rand);
    }

}

void SerlListNode::sivelFile(std::string path)
{

    std::ofstream out(path);
    if (!out.is_open())
    {
        throw std::runtime_error("Failed to create: " + path);
    }
    ListNode* curr = this->begin();
    while (curr)
    {
        out << curr->data << ';' << getItemIndex(curr->rand) << '\n';
        curr = curr->next;
    }
}

void SerlListNode::loadFile(std::string path)
{

    std::ifstream in(path);
    if (!in.is_open())
    {
        throw std::runtime_error("Couldn't open: " + path);
    }

    std::string row;
    while (std::getline(in, row))
    {

        size_t sep = row.find(';');
        std::string data = row.substr(0, sep);
        int index = 0;
        try
        {
            index = std::stoi(row.substr(sep + 1));
        }
        catch (...) {
            std::cerr << "Omitted (number error): " << index << '\n';
            continue;
        }
        this->addItem(data,index);
    }

}

 std::int64_t SerlListNode::getSize()
{
    size_t size = 0;

    ListNode* pt_iter = m_ser_list;

    while(pt_iter)
    {
        size++;
        pt_iter = pt_iter->next;
    }

    return size;
}

ListNode *SerlListNode::getItem(size_t index)
{
    if(index >= getSize())
    {
        throw std::runtime_error("the element is missing");

    }

    ListNode* pt_iter = m_ser_list;

    size_t i = 0;
    while(i != index)
    {
        i++;
        pt_iter = pt_iter->next;
    }

    return pt_iter;
}

 std::int64_t SerlListNode::getItemIndex(ListNode *item)
{
    if(!this->begin() or !item)
    {
        return -1;
    }

    ListNode* pt_iter = begin();
    size_t index = 0;
    while(pt_iter and pt_iter != item)
    {

        if(pt_iter == this->end() and pt_iter != item)
        {
            return -1; // если не нашли узел
        }
        pt_iter = pt_iter->next;
        index++;
    }

    return index;
}

ListNode *SerlListNode::begin()
{
    return m_ser_list;
}

ListNode *SerlListNode::end()
{
    if(!m_ser_list)
        return nullptr;

    ListNode* pt_iter = m_ser_list;

    while(pt_iter->next)
    {
        pt_iter = pt_iter->next;
    }

    return pt_iter;
}
