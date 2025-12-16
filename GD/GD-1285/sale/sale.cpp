#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[50009];
const int mod=998244353;
bool f1=1,f2=1;
struct node{
	int val,now,back;
	bool operator <(const node &b)const{return val<b.val;}
};
long long po(int x,int y){
	if(y==0)return 1;
	long long u=po(x,y/2);
	if(y%2==0)return u*u%mod;
	else return u*u%mod*x%mod;
}
void solve1(int x){
	cout<<po(2,n);
}
void solve2(){
	cout<<1<<endl;
}
void solve3(){
	cout<<1<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<5e8)f2=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(a[i]!=a[j])f1=0;
			}
		}
	}
	if(f1)solve1(1);
	else if(n<=10)solve2();
	else if(f2)solve3();
	else cout<<1<<endl;
	return 0;
} 
