#include <iostream>
#include <string>
#include <fstream>
#include <cstdio>
#include <ios>
using namespace std;

 
  void add_task()
 {
  string x;
  int lines=1;
  ifstream in("tasks.txt");
  while(getline(in,x))
  {
    lines+=1;
  }
  string task;
  ofstream out("tasks.txt",ios::app);
  printf("ENTER THE TASK :");
  cin.ignore();
  getline(cin,task);
  int date;
  printf("enter hours (HH)");
  int hour;
  cin>>hour;
  if(hour>23 || hour <0)
  {printf("invalid input entered your will get abnormal output\n");}
  int minute;
  printf("enter minutes (mm):\n");
  cin>>minute;
    if(minute>60 || minute <0)
  {printf("invalid input entered your will get abnormal output\n");}
  printf("enter date :");
  cin>>date;
   if(date>31 || date <0)
  {printf("invalid input entered your will get abnormal output\n");}
  printf("enter month :");
  int month;
  cin>>month;
   if(month>12 || minute <0)
  {printf("invalid input entered your will get abnormal output\n");}
  printf("enter year :");
  int year;
  cin>>year;
   if(year<0)
  {printf("invalid input entered your will get abnormal output\n");}
  out<<lines<<".          "<<task<<"              "<<"TIME =            "<<hour<<" - "<<minute<<"           DATE ="<<date<<" - "<<month<<" - "<<year<<"\n";
  
}
void show_all()
{
 string s;
 ifstream in("tasks.txt");
 while (getline(in,s))
 {
    cout<<s<<endl;
 }
     
}
void clear_file()
{
  ofstream("tasks.txt",ios::trunc);
  cout<<"ALL THE DATA OF FILE HAS BEEN CLEARED SUCCESSFULLY"<<endl;
}
void delete_task()
{  
    ofstream tout("temp_01.txt",ios::app);
    printf("enter the task number :");
    int ch;
    cin>>ch;
    int i=1;
    string c;
    ifstream in("tasks.txt");
    while (getline(in,c))
    {
        if(ch!=i)
        {
          tout<<c<<endl;
        }
        i++;
    }
    tout.close();
    in.close();
    remove("tasks.txt");
    rename("temp_01.txt","tasks.txt");
    
}

int main()
{

    int ch;
    do{
     printf("\n_____________________________TO DO LIST________________________________\n");
     printf("1.add task \n");
     printf("2.show all tasks\n");
     printf("3.clear file\n");
     printf("4.delete a task\n");
     printf("5.exit\n");
     printf("enter your choice :\n");
     cin>>ch;
     switch (ch)
     {
     case 1:
        add_task();
        break;
     case 2:
         show_all();
         break;
     case 3:
         clear_file();
         break;
     case 5:
        return 0;
     case 4:
        delete_task();
        break;
        
     }
    }while(ch!=5);
    
}