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
            cout << "Your tasks are: \n";
            for (int i= 0; i<todo.size();i++){
                cout<<i<< ": "<<todo[i] << "\n";
            }
            cout<< "\n";
        }

        void add_task(string task){
            todo.push_back(task);
            cout << "Task: " << task << " added.\n";
            cout<< "\n";
        }

        void delete_task(string task){
            auto it = remove(todo.begin(), todo.end(), task);
            if (it != todo.end()){
                todo.erase(it, todo.end());
                cout << "Task: " << task << " deleted.\n";
            }
            cout<< "\n";
            cout<< "\n";
        }

        void sort_tasks(){
            sort(todo.begin(), todo.end());
            cout << "Tasks sorted! \n \n";
            display_tasks();
            cout<< "\n";
            cout<< "\n";
        }

        void check_task(string task){
            for (string t: todo){
                if (t==task){
                    cout<<"Task <" <<task<< "> found in todo list"<<endl;
                    cout<< "\n";
                    cout<< "\n";
                    break;
                }
            }
            cout<<"Task <" <<task<< "> not found in todo list"<<endl;
            cout<< "\n";
            cout<< "\n";
        }
};

int main(){
    list mylist;
    int c;
    do{
        cout<<"1. Display Tasks\n2. Add Task\n3. Delete Task\n4. Sort Tasks\n5. Check Task\n6. Exit\n";
        
        string t;
        cin>> c;

        switch(c){

            case 1:
                mylist.display_tasks();
                break;

            case 2:
                cout<<"Please enter your new task: ";
                cin >> t;
                mylist.add_task(t);
                break;

            case 3:
                cout<<"Please enter the task to delete: ";
                cin >> t;
                mylist.delete_task(t);
                break;

            case 4:
                mylist.sort_tasks();
                break;
            case 5:
                cout<<"Please enter the task to search for: ";
                cin >> t;
                mylist.check_task(t);
                break;

            case 6:
                cout<< "Goodbye\n";
                cout<< "\n";
                break;

            default:
                cout<<"Invalid: ";
                break;
        };
    }while(c != 6);
    return 0;
}