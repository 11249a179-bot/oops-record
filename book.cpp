#include<iostream>
using namespace std;
class book
{
    private:
    int acc_no,pages;
    char bookname[50],author[50],ISB_no[50];
    float price;
    public:
    void getbookdetails();
    void displaybook();
};
void book :: getbookdetails()
{
    cout<<"enter book name:";
    cin>>bookname;
    cout<<"author:";
    cin>>author;
    cout<<"ISB_no:";
    cin>>ISB_no;
    cout<<"acc_no:";
    cin>>acc_no;
    cout<<"no.of pages:";
    cin>>pages;
    cout<<"price:";
    cin>>price;
}
void book :: displaybook()
{
    cout<<endl<<"BOOK DETAILS"<<endl;
    cout<<"bookname:"<<bookname<<endl;
    cout<<"author:"<<author<<endl;
    cout<<"ISB_no:"<<ISB_no<<endl;
    cout<<"acc_no:"<<acc_no<<endl;
    cout<<"no.of pages:"<<pages<<endl;
    cout<<"price:"<<price<<endl;
}
int main()
{
    book b;
    b.getbookdetails();
    b.displaybook();
    return 0;
}