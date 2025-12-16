#include<bits/stdc++.h>
using namespace std;

int main(){
	system("g++ -o 1 1.cpp -O2");
	for(int i=1;i<=11;i++){
		cout<<"Test:"<<i<<"\n";
		system(("./1<sale"+to_string(i)+".in >1.out"));
		if(system("diff 1.out sale"+to_string(i)+".ans -Zq"))return puts("Wa"),0;
	}
}