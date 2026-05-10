#include<iostream>
using namespace std;
int main(){
        
    int choice,i,key,arr[50],n;
    bool found=0;
    do{
        cout<<"****menu*****"<<endl;
        cout<<"1.enter the elements in an array"<<endl;
        cout<<"2.linear searching"<<endl;
        cout<<"3.exit"<<endl;
        cout<<"enter your choice"<<endl;
        cin>>choice;
        switch(choice){
            case 1:
            cout<<"enter the elements in an array"<<endl;
            cin>>n;
            for(int i=0;i<n;i++){
                cin>>arr[i];
            }
            break;

         case 2:
        cout<<"enter the element to search"<<endl;
        cin>>key;
        for(int i=0;i<n;i++){
            if(arr[i]==key){
                cout<<"element found at position :"<<i+1<<endl;
                found==1;
            }
        }
        break;
        case 3:
        cout<<"exiting program"<<endl;
        break;
     default:
     cout<<"wrong input"<<endl;
        }
       

    }while(choice!=3);
    return 0;
}