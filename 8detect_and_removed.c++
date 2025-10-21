#include<iostream>
using namespace std ;

class Node {
    public :
        int data ;
        Node * next ;

        Node(int data){
            this -> data = data ;
            this -> next = NULL ;
        }
} ;

void print(Node * &head){
    Node * temp = head ;

    while(temp !=NULL){
        cout << temp-> data << "  " ;
        temp = temp-> next ;
    }
    cout << endl ;
}

void insertion(Node * &head , int data){
    Node * temp = head ;
    Node * n1 = new Node(data) ;

    while(temp->next!=NULL){
        temp = temp-> next ;
    }
    temp -> next = n1 ;
    n1 -> next = NULL ;
}

// Node * getStarting(Node * head){
//     if(head == NULL){
//         return NULL ;
//     }

//     Node * intersection = isCircularlist(head) ;
//     Node * slow = head ;

//     while(slow != intersection){
//         slow = slow-> next ;
//         intersection = intersection -> next ;
//     }

//     return slow ;
// }

//floyd cycle detection
bool isCircularlist(Node * & head){
    Node * slow = head ;
    Node * fast = head ;

    while(slow != NULL && fast != NULL){
        fast = fast -> next ;
        if(fast != NULL){
            fast = fast -> next ;
        }

        slow = slow -> next ;
        if(slow == fast){
            return true ;
        }
    }
    return false ;
}
int main(){

    Node * node1 = new Node(10) ;
    Node * head = node1 ;
    print(head) ;

    insertion(head , 20) ;
    print(head) ;

    insertion(head , 30) ;
    print(head) ;
    
    insertion(head , 40) ;
    print(head) ;
    
    insertion(head , 50) ;
    print(head) ;

    insertion(head , 60) ;
    print(head) ;
 
    if(isCircularlist(head)){
        cout << " Linked list is a circular " ;
    }
    else {
        cout << " Linked list is not a circular " ;
    }

    return 0 ;
}