#include <iostream>
#include<array>
using namespace std;
class taskmanager{
public:
string arr[15];
int count=0;
void AddTask(){
if(count>=15){
    cout<<"Task list is full\n";
    return;

}
    string task;
cout<<"Enter a task to add"<<endl;
getline(cin>>ws,task);
arr[count]=task;
count++;
}
void showTasks(){
    if(count==0){
        cout<<"No tasks yet\n";
        return;
    }
    for(int i=0;i<count;i++){
        cout<<i+1<<"."<<arr[i]<<endl;
    }
    
}

};


int main(){
    taskmanager tm ;
 
   int option;

   while(true){
    cout<< "\n1 - Add Task\n";
 cout<<"2 - Show Tasks\n";
      cout<< "3 - Exit\n";
      cin>>option;


  
if(option==1){
tm.AddTask();
}
 else if(option==2){
tm.showTasks();
}
 else if(option==3){
    return 0;
}else {
    cout<<"Invalid input\n";
}
   }


   }

