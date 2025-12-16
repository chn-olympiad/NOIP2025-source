#include<bits/stdc++.h>
using namespace std;
const int N = 5e3+10,Mod = 998244353;
int p2[N]={1};
int c,T;
void init(){
	for(int i = 1;i < N;i++){
		p2[i] = (p2[i-1]*2)%Mod;
	}
	scanf("%d%d",&c,&T);
}
int main(){
	init();
	return 0;
} 
