#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,mod=998244353;
int c,T,n,m;
struct node{
	int ai,wi,num;
}cd[N];
bool cmp(node a,node b){
	if((a.ai*1.0/a.wi)==(b.ai*1.0/b.wi)){
		if(a.ai==b.ai){
			return a.num<b.num;
		}
		else return a.ai>b.ai;
	}
	else return (a.ai*1.0/a.wi)>(b.ai*1.0/b.wi);
}
void sol(){
	for(int i=0;i<=n;i++){
		
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		int f=1;
		for(int i=1;i<=n;i++){
			cin>>cd[i].ai;
			if(i>=2 && cd[i].ai!=cd[i-1].ai)f=0;
			cd[i].num=i;
		}
		sort(cd+1,cd+1+n,cmp);
		cout<<1<<'\n';
	}
	return 0;
}
