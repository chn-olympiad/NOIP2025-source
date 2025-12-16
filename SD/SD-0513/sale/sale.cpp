#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
const int N=1e6+10;
const int M=1e3+10;
const int Mod=998244353; 
int c,t;
int n,m;
int number[N];
long long ksm(int k,int num){
	if(num==0) return 1;
	if(num==1) return k%Mod;
	long long pf=ksm(k,num/2)%Mod;
	if(num%2){//奇数
		return (((pf*pf)%Mod)*k)%Mod;
	}else{
		return (pf*pf)%Mod;
	}
}
bool cmp(int A,int B){
	return A>B;//原价高 
}
long long ans=0;
double sale[N];
void print(){
	int maxx=0;
	for(int i=1;i<=n;i++){
		
	}
}
void dfs(int k){
	if(k==n+1){
		print();
		return ;
	}
	sale[k]=number[k];
	dfs(k+1);
	sale[k]=number[k]/2.0;
	dfs(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		//cout<<ksm(n,m)<<endl;
		bool checkA=true;
		for(int i=1;i<=n;i++){
			cin>>number[i];
			if(i!=1&&number[i]!=number[i-1]){
				checkA=false;
			}
		}
		if(checkA){
			cout<<ksm(2,n)%Mod<<'\n';
			continue;
		}
		sort(number+1,number+1+n,cmp);
		dfs(1);
	}
	return 0;
}
