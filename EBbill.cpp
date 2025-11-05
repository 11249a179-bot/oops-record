#include<iostream>
#include <iomanip>
using namespace std;
class EBbill
{
    private:
    int customer_id,units;
    char customername[50],address[50];
    float amount;
    public:
    void get_customerdetails();
    void calculateEBbill();
    void displayEBbill(); 
};
void EBbill :: get_customerdetails()
{
    cout<<"enter customer_id:";
    cin>>customer_id;
    cout<<"enter customername:";
    cin>>customername;
    cout<<"enter address:";
    cin>>address;
    cout<<"enter no.of units:";
    cin>>units;
}
void EBbill :: calculateEBbill()
{
    if(units<=100)
    amount=0;
    else if(units<=200)
    amount=(units-100)*2.25;
    else if(units<=400)
    amount=(100*2.25)+(units-200)*4.25;
    else if(units<=600)
    amount=(100*2.25)+(200*4.25)+(units-400)*6.25;
    else
    amount=(100*2.25)+(200*4.25)+(200*6.25)+(units-500)*9;
}
void EBbill :: displayEBbill()
{
    cout<<endl<<"************************************"<<endl;
    cout<<"--------ELECTRICITY BILL--------";
    cout<<endl<<"************************************"<<endl;
    cout<<left<<setw(20)<<"customer_id"<<":"<<customer_id<<endl;
    cout<<left<<setw(20)<<"customername"<<":"<<customername<<endl;
    cout<<left<<setw(20)<<"address"<<":"<<address<<endl;
    cout<<left<<setw(20)<<"no.of units"<<":"<<units<<endl;
    cout<<left<<setw(20)<<"billamount"<<":"<<amount<<endl;
    cout<<"-------------------------------------------"<<endl;
    cout<<"---------------THANK YOU-------------------"<<endl;
    cout<<"-------------------------------------------"<<endl;
}
int main()
{
    EBbill E1;
    E1.get_customerdetails();
    E1.calculateEBbill();
    E1.displayEBbill(); 
    return 0;
}