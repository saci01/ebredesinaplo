#include <iostream>
#include <string>

using namespace std;

struct EbredesNaplo {
    string nap;
    int ora;
    int perc;
};

int main()
{
    EbredesNaplo nap1, nap2;
    
    cout << "Ird be a napot: "; 
    cin >> nap1.nap;
    cout << "Ebredesi ora: ";
    cin >> nap1.ora;
    cout << "Ebredesi perc: ";
    cin >> nap1.perc; cout<<endl; 
    
    
    cout << "Masodik nap datuma (pl. 2026-02-25): ";
    cin >> nap2.nap;
    cout << "Ebredesi ora: ";
    cin >> nap2.ora;
    cout << "Ebredesi perc: ";
    cin >> nap2.perc; cout<<endl; 
    
    
    cout << "Ebredesi Naplo:" << endl;
    cout << "elso nap:"<<nap1.nap << " - "; 
    cout << nap1.ora << ":" << nap1.perc << endl;
    
    cout<<"madosik nap:"<< nap2.nap << " - "; 
    cout<<nap2.ora << ":"<<nap2.perc<<endl;

    return 0;
}
