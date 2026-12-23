#include <iostream>
#include <string>
#include <vector>
#include <iomanip> //for neat table(NEW!!!!!!!)
#include <map>
using namespace std;
class Expensetracker
{
private:
    struct Expense
    {
        int id;
        string date; // YYYY-MM-DD
        string category;
        double amount;
        string description;
    };
    int nextid = 1;
    vector<Expense> exp;
    map<string, double> mpp = {{"Food", 0.0}, {"Studies", 0.0}, {"Clothes", 0.0}, {"Daily", 0.0}};
    // need to initialise it to make sure each category has initial amount zero
    double spent = 0;

public:
    double budget;
    void addExpense()
    {              // since this is a list of structure expenses then we need to create an object e for one element in the list
        Expense e; // since exp and nextid have been declared as private variables we dont need to pass them as parameters
        // basically they are acting as global variables here inside the class
        e.id = nextid;
        nextid++;
        cout << "Date: ";
        cin >> e.date;
        cout << "Category (Food/Studies/Clothes/Daily): "; // no need to use getline as no space
        cin >> e.category;
        cout << "Amount(Rs): ";
        cin >> e.amount;
        cin.ignore(); // clear leftover newline for getline; search it?????
        cout << "Description: ";
        getline(cin, e.description);
        exp.push_back(e);
        mpp[e.category] += e.amount;
        spent += e.amount;
    }
    void viewExpense()
    {
        cout << fixed << setprecision(2);                                                                                   // to make sure double prints upto 2 decimal spaces(NEW!!!!!!!)[from iomanip]
        cout << left;                                                                                                       // align text to the left[from iomanip]
        cout << setw(4) << "ID" << setw(12) << "Date" << setw(10) << "Category" << setw(10) << "Amount" << "Description\n"; /*basically setting
                           how much space i need for each column*/
        for (int i = 0; i < 56; i++)
            cout << "-";
        cout << "\n";
        for (int i = 0; i < exp.size(); i++)
        {
            cout << setw(4) << exp[i].id << setw(12) << exp[i].date << setw(10) << exp[i].category << "₹" << setw(9) << exp[i].amount << exp[i].description << "\n";
            // rupee symbol needs to be before setw(8) cuz if it is after it takes 9 spaces for itself only
        }
        for (int i = 0; i < 56; i++)
            cout << "-";
        cout << "\n";
    }
    int Size()
    {
        return exp.size();
    }
    void categorySummary() // to print the map
    {
        double sum = 0;
        cout << "------ Category Summary ------\n";
        cout << fixed << setprecision(2);
        cout << left;
        // we were iterating thru exp which caused repetitions
        // instead now we iterate thru the map
        for (const auto &it : mpp) // const is so that we dont actually change any values of mpp
        //& is so that everytime a copy of key value pair is not made(will work but it wastes space)
        {
            if (it.second != 0)
                cout << setw(13) << it.first << "₹" << setw(13) << it.second << "\n";
            else
                cout << setw(13) << it.first << setw(13) << "Not spent!!" << "\n";
            sum += it.second;
        }
        for (int i = 0; i < 30; i++)
            cout << "-";
        cout << "\n";
        cout << "Grand Total: ₹" << sum << "\n";
    }
    void setCheck()
    {
        char ch;
        cout << "\nCurrent Budget: " << budget << "\n";
        cout << "Total spent: " << spent << "\n";
        if (spent > budget)
            cout << "[WARNING] You are over budget by " << (spent - budget) << "!!\n";
        else
            cout << "Remaining: " << (budget - spent) << "\n";
        cout << "Do you want to update budget? Enter (Y/N)\n";
        cin >> ch;
        if (ch == 121 || ch == 89)
        {
            cout << "Enter new budget: ";
            cin >> budget;
        }
        else
            return;
    }
};
int main()
{
    Expensetracker tracker; // obect of expensetracker
    cout << "Expense tracker!!" << "\n";
    cout << "Number of items is:" << tracker.Size() << "\n"; // exp.size wont work as exp is private and main cant see it
    // so we need to declare a public function which can calculate the size of exp
    int i = 1;
    cout << "SET MONTHLY BUDGET: ";
    cin >> tracker.budget;
    while (i)
    {
        for (int i = 1; i <= 39; i++)
        {
            cout << "=";
        }
        cout << "\n   PERSONAL EXPENSE & BUDGET TRACKER\n";
        for (int i = 1; i <= 39; i++)
        {
            cout << "=";
        }
        cout << "\n";
        cout << "1. Add Expense\n";
        cout << "2. View All Expenses\n";
        cout << "3. Category Summary\n";
        cout << "4. Set / Check budget\n";
        cout << "Type 1-4(or 0 to exit)\n";
        cin >> i;
        if (i == 0)
            break;
        switch (i)
        {
        case 1:
            tracker.addExpense();
            break;
        case 2:
            tracker.viewExpense();
            break;
        case 3:
            tracker.categorySummary();
            break;

        case 4:
            tracker.setCheck();
            break;

        default:
            cout << "Invalid choice";
        }
    }
    return 0;
}
