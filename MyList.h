#ifndef MYLIST_H
#define MYLIST_H

#include <string>
using namespace std;

class Node {
public:
    string text;
    Node* next;
    Node(string t) {
        text = t;
        next = NULL;
    }
};

class MyList {
public:
    Node* head;
    int count;

    MyList() {
        head = NULL;
        count = 0;
    }

    void addFront(string t) {
        Node* n = new Node(t);
        n->next = head;
        head = n;
        count++;
    }

    bool has(string t) {
        Node* now = head;
        while (now != NULL) {
            if (now->text == t) return true;
            now = now->next;
        }
        return false;
    }

    void keepOnly(int keep) {
        if (head == NULL) return;
        Node* now = head;
        int i = 1;
        while (now->next != NULL && i < keep) {
            now = now->next;
            i++;
        }
        Node* extra = now->next;
        now->next = NULL;
        while (extra != NULL) {
            Node* bye = extra;
            extra = extra->next;
            delete bye;
            count--;
        }
    }
};

#endif
