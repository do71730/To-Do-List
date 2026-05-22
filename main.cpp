#include <iostream>
#include <vector>
#include <string>
#include <ranges>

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
            for (string t: todo){
                if (t==task){
                    todo.erase(remove(todo.begin(), todo.end(), t), todo.end());
                }
            }
        }
        void sort_tasks(){
            ranges::sort(todo);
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
}

int main(){

    return 0;
}