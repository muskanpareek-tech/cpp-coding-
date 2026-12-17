#include <iostream>
#include <iomanip>
using namespace std;
class student
{
  public:
    string name;
    int rollno;
    int cpp, dsa, sad, mmt, hn, gh;
    int  total()
    {
        return cpp + dsa + sad + mmt + hn + gh;
    }
    float percentage()
    {
        return total() / 6.0;
    }
};
int main()
{
    student muskan;
    cout << "enter the name:";
    getline(cin, muskan.name);
    cout << "enter the roll number:";
    cin >> muskan.rollno;
    cout << "enter the C++ marks:";
    cin >> muskan.cpp;
    cout << "enter the DSA marks:";
    cin >> muskan.dsa;
    cout << "enter the System Analysis and Design marks:";
    cin >> muskan.sad;
    cout << "enter the Multimedia Tools marks:";
    cin >> muskan.mmt;
    cout << "enter the Hardware and Network marks:";
    cin >> muskan.hn;
    cout << "enter the General Hindi marks:";
    cin >> muskan.gh;
    cout << endl;
    cout << "+------------------------------------------------------------+" << endl;
    cout << "|           Government College Jodhpur " << right << setw(23) << "|" << endl;
    cout << "+------------------------------------------------------------+" << endl;
    cout << "|Name:" << left << setw(30) << muskan.name << "Rollno:" << left << setw(10) << muskan.rollno << right << setw(9) << "|" << endl;
    cout << "+----------------+--------------+-------------+--------------+" << endl;
    cout << left << setw(17) << "|subject" << left << setw(15) << "|minmum marks" << left << setw(13) << "|maximum marks" << left << setw(13) << "|obtained marks|" << endl;
    cout << "+----------------+--------------+-------------+--------------+" << endl;
    cout << left << setw(17) << "|c++ programming"
         << "|" << left << setw(14) << 35 << "|" << left << setw(13) << 100 << "|" << right << setw(14) << muskan.cpp << "|" << endl;
    cout << "+----------------+--------------+-------------+--------------+" << endl;
    cout << left << setw(17) << "|DSA"
         << "|" << left << setw(14) << 35 << "|" << left << setw(13) << 100 << "|" << right << setw(14) << muskan.dsa << "|" << endl;
    cout << "+----------------+--------------+-------------+--------------+" << endl;
    cout << left << setw(17) << "|multi.tools"
         << "|" << left << setw(14) << 35 << "|" << left << setw(13) << 100 << "|" << right << setw(14) << muskan.mmt << "|" << endl;
    cout << "+----------------+--------------+-------------+--------------+" << endl;
    cout << left << setw(17) << "|hard & net. "
         << "|" << left << setw(14) << 35 << "|" << left << setw(13) << 100 << "|" << right << setw(14) << muskan.hn << "|" << endl;
    cout << "+----------------+--------------+-------------+--------------+" << endl;
    cout << left << setw(17) << "|sys analy & des."
         << "|" << left << setw(14) << 35 << "|" << left << setw(13) << 100 << "|" << right << setw(14) << muskan.sad << "|" << endl;
    cout << "+----------------+--------------+-------------+--------------+" << endl;
    cout << left << setw(17) << "|general Hindi"
         << "|" << left << setw(14) << 35 << "|" << left << setw(13) << 100 << "|" << right << setw(14) << muskan.gh << "|" << endl;
    cout << "+----------------+--------------+-------------+--------------+" << endl;
    cout << "|" << right << setw(57) << "total=" << muskan.total() << "|" << endl;
    cout<<fixed<<setprecision(2);
    cout << "|" << right << setw(53) << "percentage=" << muskan.percentage() << "%"<<left<<setw(1)<<" "
   <<"|" << endl;
    cout << "+------------------------------------------------------------+" << endl;
}