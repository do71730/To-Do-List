#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class list{
    private:
    vector<string> todo;
    public:
        void display_tasks(){
            for (int i= 0; i<todo.size();i++){
                cout<<i<< ":. "<<todo[i] << "\n";
            }
        }
        void add_task(string task){
            todo.push_back(task);
        }
        void delete_task(string task){
            auto it = remove(todo.begin(), todo.end(), task);
            if (it != todo.end()){
                todo.erase(it, todo.end());
            }
        }
        void sort_tasks(){
            sort(todo.begin(), todo.end());
        }
        void check_task(string task){
            for (string t: todo){
                if (t==task){
                    cout<<"Task found in todo list"<<endl;
                    break;
                }
            }
            cout<<"Task Not found in todo list"<<endl;
        }
};

int main(){

    return 0;
}