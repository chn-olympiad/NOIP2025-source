#include<bits/stdc++.h>
#define for1(i,a,b) for(int (i)=(a);i<=(b);i++)
#define for2(i,a,b) for(int (i)=(a);i<(b);i++)
#define for3(i,a,b) for(int (i)=(a);i>=(b);i--)
#define for4(i,a) for(int (i):(a))
#define ll long long
#define ull unsigned long long
#define puba push_back
#define pii pair<int,int>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N],minn=1e18,id,cnt,maxx;
pii b[N];
int get(int x){
	int g=x%minn;
	if(g>=b[id].first) return (x/minn)*2+1;
	return (x/minn)*2;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for1(i,1,n){
		cin>>b[i].first>>b[i].second;
		if(b[i].first+b[i].second<minn){
			minn=b[i].first+b[i].second;
			id=i;
		}
	}
//	cout<<minn<<"\n";
	for1(i,1,n){
		if(i==id) continue;
		a[++cnt]=b[i].first;
	}
	sort(a+1,a+cnt+1);
	maxx=get(m);
	int tot=0;
//	for1(i,1,20) cout<<a[i]<<" ";
//	cout<<"\n";
//	cout<<
	for1(i,1,cnt){
		tot+=a[i];
		if(m-tot<0) break;
		maxx=max(maxx,i+get(m-tot));
	}
	cout<<maxx;
	
	return 0;
}/*
不知道这题能不能A

平淡结束了，没有发挥很出色，但是也没有什么大的失误，再见再见

我真的好喜欢OI！ 

zuihoubeibaoyoule xiexienio
*/
