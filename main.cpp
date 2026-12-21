#include <iostream>
#include <string>
#include <vector>
#include<iomanip>//for neat table(NEW!!!!!!!)
using namespace std;
struct Expense{
    int id;
    string date;// YYYY-MM-DD
    string category;
    double amount;
    string description;
};
void addExpense(vector<Expense>& exp,int& nextid){//since this is a list of structure expenses then we need to create an object e for one element in the list
    Expense e;
    e.id=nextid;
    nextid++;
    cout<<"Date: ";
    cin>>e.date;
    cout<<"Category (Food/Studies/Clothes/Daily): ";//no need to use getline as no space
    cin>>e.category;
    cout<<"Amount(Rs): ";
    cin>>e.amount;
    cin.ignore(); //clear leftover newline for getline; search it?????
    cout<<"Description: ";
    getline(cin,e.description);
    exp.push_back(e);
}
void viewExpense(vector<Expense>& exp){
    cout<<fixed<<setprecision(2);//to make sure double prints upto 2 decimal spaces(NEW!!!!!!!)[from iomanip]
    cout<<left;//align text to the left[from iomanip] 
    cout<<setw(4)<<"ID"<<setw(12)<<"Date"<<setw(10)<<"Category"<<setw(9)<<"Amount"<<"Description\n";/*basically setting
    how much space i need for each column*/
    for(int i=0;i<56;i++) cout<<"-";
    cout<<"\n";
    for(int i=0;i<exp.size();i++){
        cout<<setw(4)<<exp[i].id<<setw(12)<<exp[i].date<<setw(10)<<exp[i].category<<"₹"<<setw(8)<<exp[i].amount<<exp[i].description<<"\n";
        //rupee symbol needs to be before setw(8) cuz if it is after it takes 9 spaces for itself only 
    }
    for(int i=0;i<56;i++) cout<<"-";
    cout<<"\n";
}
int main(){
    vector<Expense> E;// E is a list of structures Expense 
    cout<<"Expense tracker!!"<<"\n";
    cout<<"Number of items is:"<<E.size()<<"\n";
    int i=1;
    int nextid=1;
    int* ptrid=&nextid;
    while(i){
        for(int i=1;i<=39;i++){
            cout<<"=";
        }
        cout<<"\n   PERSONAL EXPENSE & BUDGET TRACKER\n";
        for(int i=1;i<=39;i++){
            cout<<"=";
        }
        cout<<"\n";
        cout<<"1. Add Expense\n";
        cout<<"2. View All Expenses\n";
        cout<<"3. Category Summary\n";
        cout<<"4. Set / Check budget\n";
        cout<<"Type 1-4(or 0 to exit)\n";
        cin>>i;
        if(i==0) break;
        switch(i){
            case 1: 
                addExpense(E,*ptrid);
                break;
            case 2:
                viewExpense(E);
                break;
            case 3: break;

            case 4: break;

            default:
                cout<<"Invalid choice";
        }
    }
    return 0;
}

