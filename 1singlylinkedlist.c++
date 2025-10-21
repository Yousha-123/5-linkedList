#include<iostream>
using namespace std ;

class Node {

    public : 
    int data ;
    Node * next ;

    // constructor 
    Node(int data){
        this -> data = data ;
        this -> next = NULL ;
    }

    ~Node() {
        int value = this -> data ;
        if(this->next != NULL){
            delete next ;
            this -> next = NULL ;
        }
        cout << " memory is free for node with the data " << value << endl ;
    }
} ;

void insertion(Node * &head , int data) {
    Node * temp = new Node(data) ;
    //temp -> data = data ;

    temp -> next = head ;
    head = temp ;
}

void insertionattail(Node * &head , int data){
    Node * temp = new Node(data) ;
    Node * t = head ;

    while(t->next!= NULL) {
        t = t -> next ;
    }
    t->next = temp ;
    temp->next = NULL ;
}

void print(Node * &head){
    Node * temp = head ;

    while(temp != NULL) {
        cout << temp -> data << "   " ;
        temp = temp-> next ;
    }
    cout << endl ;
}

void insertionatindex(Node * &head , int data , int index){
    Node * temp = new Node(data) ;
    Node * t = head ;

    for(int i=0 ; i<index-1 ; i++){
        t = t -> next ;
    }
    temp->next = t->next ;
    t -> next =  temp ;
}

void deletionatindex(Node * &head,int index){
    Node * t1 = head ;
    Node * t2 = head->next ;
    for(int i=1 ; i<index ; i++){
        t1 = t1 -> next ;
        t2 = t2 -> next ;
    }
    t1->next =  t2->next ;
    t2 -> next = NULL ;
    delete t2 ;
}

int main(){

    Node * node1 = new Node(10) ;
    // cout << node1 -> data << endl ;
    // cout << node1 -> next << endl ;
    Node * head = node1 ;
    //print(head) ;

    insertion(head , 13) ;
    print(head) ;

    insertionattail(head , 23) ;
    print(head) ;
    insertionattail(head ,65) ;
    print(head) ;

    int index = 2 ;
    insertionatindex(head, 26 ,index) ;
    print(head) ;

    deletionatindex(head ,3) ;
    print(head) ;

    return 0 ;
}