#include <iostream>
#include <algorithm>
using namespace std;
struct no{
	long long x,y;
	bool operator<(const no& a)const{
		return x<a.x;
	}
};
no ls[100009];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	long long n,m;
	cin>>n>>m;
	long long ans=0,sum=0;
	long long mi=0x7f7f7f7f7f7f7f;
	for(int i=0;i<n;i++){
		cin>>ls[i].x>>ls[i].y;
		mi=min(mi,ls[i].x+ls[i].y);
	}
	sort(ls,ls+n);
	for(int i=0;i<n;i++){
		long long an=sum;
		an+=m/mi*2;
		ans=max(an,ans);
		if(m>=ls[i].x){
			sum++;
			m-=ls[i].x;
		}
	}
	long long an=sum;
	an+=m/mi*2;
	ans=max(an,ans);
	cout<<ans;
	return 0;
}
/*
BY ZSC
*/
