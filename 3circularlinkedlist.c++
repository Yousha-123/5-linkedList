#include<iostream>
using namespace std ;

class Node {
    //constructor 

        public :
        int data ;
        Node * next ;
        Node(int data){

        this ->data = data ;
        this -> next = NULL ;
    }
} ;

Node * getStartingNode(Node * head){
    if(head == NULL){
        return NULL ;
    }

    Node * intersection = head ;
    Node * slow = head ;

    while(slow != intersection){
        slow = slow-> next ;
        intersection = intersection -> next ;
    }
    cout << intersection->data << endl ;
    return intersection ;
}

void removeLoop(Node * head){
    if(head == NULL){
        return ;
    }

    Node * startofloop = getStartingNode(head) ;
    Node * temp = startofloop ;

    while(temp -> next != startofloop){
        temp = temp -> next ;
    }

    temp->next = NULL ;
}

bool isCircularlist(Node * head){
    if(head == NULL){
        cout << " List is an empty " << endl ;
    }

    Node * temp = head -> next ;
    while(temp != NULL && temp != head){
        temp = temp -> next ;
    }

    if(temp == head){
        return true ;
    }

    return false ;
}

void insertNode(Node * &tail , int element , int data){

    //empty list 
    if(tail==NULL){
        Node * newNode = new Node(data) ;
        tail = newNode ;
        newNode -> next = newNode ;
    }
    else{
        //non-empty list
        Node * curr = tail ;
        while(curr->data != element){
            curr = curr -> next ;
        }
        Node * temp = new Node(data) ;
        temp -> next = curr -> next ;
        curr -> next = temp ;
    }
}

void deleteNode(Node * &tail , int value) {

    //empty list
    if(tail == NULL){
        cout << " list is empty , please check again "  << endl ;
        return ;
    }
    else{
        //non-empty 

        Node * prev = tail ;
        Node * curr = prev -> next ;

        while(curr -> data != value) {
            prev = curr ;
            curr = curr -> next ;
        }

        prev -> next = curr -> next ;

        if(curr == prev){
            tail = NULL ;
        }

        if(tail == curr ){
            tail = prev ;
        }
        curr -> next = NULL ;
    }
}

void print(Node *tail){

    Node * temp = tail ;

    if(tail == NULL){
        cout << " list is empty " << endl ;
        return ;
    }

    do{
        cout << tail -> data << "   " ;
        tail = tail -> next ;
    }while(tail != temp) ;

    cout << endl ;
}

int main(){

    Node * tail  = NULL ;

    insertNode(tail , 5 , 3) ;
    print(tail) ;

    insertNode(tail , 3 , 5) ;
    print(tail) ;

    insertNode(tail , 5 , 7) ;
    print(tail) ;

    insertNode(tail , 7 , 9) ;
    print(tail) ;

    insertNode(tail , 5 , 6) ;
    print(tail) ;

    insertNode(tail , 9 , 10) ;
    print(tail) ;

    insertNode(tail , 3 , 7) ;
    print(tail) ;

    deleteNode(tail , 6) ;
    print(tail) ;

    if(isCircularlist(tail)){
        cout << " Linked list is a circular " << endl ;
    }
    else {
        cout << " Linked list is not a circular " << endl ;
    }

    getStartingNode(tail) ;
    removeLoop(tail) ;

    if(isCircularlist(tail)){
        cout << " Linked list is a circular " << endl ;
    }
    else {
        cout << " Linked list is not a circular " << endl ;
    }

    return 0 ;
}