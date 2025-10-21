#include<iostream>
using namespace std;
int main(){
    double array[4][4] = {{0 , 1, 1e9, 1e9},
                        {1e9 , 0 , 2, 5},  
                        {1e9 , 1e9 , 0 , 1e9},
                        {1e9 , 1e9 , 7 , 0}
                        };
    for(int i=0 ; i<=3 ; i++){
        for(int row = 0 ; row<=3 ; row++){
            for(int col=0 ; col<=3 ; col++){
                if(row==i || col==i){continue;}
                int dist1 = array[row][i];
                int dist2 = array[i][col];
                int final_dist = dist1+ dist2 ;
                if(final_dist < array[row][col]){
                    array[row][col]=final_dist;
                }
            }
        }
    }
    for(int i=0 ; i<=3 ; i++){
        for(int j=0 ; j<=3 ; j++){
            cout<<array[i][j] << "  " ;
        }
        cout << endl ;
    }
    
}