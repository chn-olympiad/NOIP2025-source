#include<bits/stdc++.h>
using namespace std;

int main(){
		system("g++ -o 1 1.cpp");
		system("g++ -o 2 2.cpp");
		system("g++ -o 3 3.cpp");
	while(1){
		cout<<"shabi\n";
		system("./3>1.in");
		system("./1<1.in>1.out");
		system("./2<1.in>2.out");
		if(system("diff 1.out 2.out -Zq"))return puts("wssb"),0;
		cout<<"okok\n";
	}
}