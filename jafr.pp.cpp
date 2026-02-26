#include <iostream>
#include <string>
using namespace std;

struct stinfo{
string firstname;
string lastname; };

stinfo readname(){
stinfo info;
cout << "pleas enter your firstname:" << endl;
cin >> info.firstname;
cout << "pleas enter your lastname:" << endl;
cin >> info.lastname;
return info; }

string getfullname(stinfo info){
string fullname="";
fullname=info.firstname+info.lastname;
return fullname; }

void printresult(string fullname){
cout << "**********************************\n";
cout << "your fullname is: " << fullname << endl;}

int main(){
printresult(getfullname(readname())); }
