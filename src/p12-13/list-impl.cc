module list;
#ifdef __INTELLISENSE___
#include <cstddef>
#include "list.cc"
#include <iostream>
#else
import <cstddef>;
import <iostream>;
#endif

namespace cs246e {
    list::Node::Node(int d, Node *n): data{d}, next{n} {}
    list::Node::Node(const Node &other): 
        data{other.data}, 
        next{other.next ? new Node{*(other.next)} : nullptr} {}
    list::Node::Node(Node &&other): data{other.data}, next{other.next} {
        other.next = nullptr;
    }
    list::Node &list::Node::operator=(const Node &other) {
        Node tmp(other);
        std::swap(data, tmp.data);
        std::swap(next, tmp.next);
        return *this;
    }
    list::Node &list::Node::operator=(Node &&other) {
        std::swap(data, other.data);
        std::swap(next, other.next);
        return *this;
    }

    size_t list::size() { return len; }
    list::~list() { delete theList; }
    void list::push_front(int n) {
        theList = new Node{n, theList};
        ++len;
    }
    void list::pop_front() {
        if(theList) {
            Node *tmp = theList;
            theList = theList -> next;
            tmp->next = nullptr;
            delete tmp;
            --len;
        }
    }
    const int &list::operator[](size_t i) const {
        Node *cur = theList;
        for(size_t j = 0; j < i; ++j) {
            cur = cur->next;
        }
        return cur->data;
    }
}