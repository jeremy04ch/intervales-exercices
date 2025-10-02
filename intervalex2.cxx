#include<iostream>
using namespace std;
int main(){
 double UserInput(0);
 cout<<"entrez un nombre réél entre -10 et -2, ou 0 et 1 ou 2 et 3"<< endl<<":";
 cin>>UserInput;

if ((UserInput==10.0 or UserInput==-2.0 or UserInput==1.0 or UserInput==2.0) 
or (UserInput>-10.0 and UserInput<-2.0) 
or (UserInput>0.0 and UserInput<1.0)
or (UserInput>2.0 and UserInput<3.0))
cout<<"Bravo tu connais les nombres";
else 
cout<<"vieux retourne à l'école";

return 5; 

}