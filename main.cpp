#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Expense{
    int id;
    string date;// DD-MM-YYYY
    string category;
    double amount;
    string description;
};
int main(){
    vector<Expense> E;// E is a list of structures Expense 
    cout<<"Expense tracker!!"<<"\n";
    cout<<"Number of items is:"<<E.size()<<"\n";
    return 0;
}

