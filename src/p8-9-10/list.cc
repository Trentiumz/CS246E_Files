export module list;
#ifdef __INTELLISENSE___
#include "cstddef"
#else
import <cstddef>;
#endif

namespace cs246e {
    export class list {
        struct Node {
            int data;
            Node *next;

            Node(int d, Node *n=nullptr);
            Node(const Node &other);
            Node(Node &&other);
            Node &operator=(const Node &other);
            Node &operator=(Node &&other);
        };
        Node *theList = nullptr;
        size_t len = 0;

        public:
        ~list();
        size_t size();
        void push_front(int n);
        void pop_front();
        const int &operator[](size_t i) const;
        class iterator {
            Node *p;
            private:
            iterator(Node *p): p{p} {}
            public:
            friend class list; // so the list can access private constructor
            iterator &operator++() {
                p = p->next;
                return *this;
            }
            int &operator*() {
                return p->data;
            }
            bool operator!=(const iterator &other) const {
                return p != other.p;
            }
        };
        class const_iterator {
            Node *p;
            private:
            const_iterator(Node *p): p{p} {}
            public:
            friend class list;
            const_iterator &operator++() {
                p = p->next;
                return *this;
            }
            const int &operator*() {
                return p->data;
            }
            bool operator!=(const const_iterator &other) const {
                return p != other.p;
            }
        };
        iterator begin() {return iterator{theList};}
        const_iterator begin() const {return const_iterator{theList};}
        iterator end() {return iterator{nullptr};}
        const_iterator end() const {return const_iterator{nullptr};}
    };
}