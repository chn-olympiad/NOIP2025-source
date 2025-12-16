#include<bits/stdc++.h>
#define INF 0x3f3f3f3f
#define max(a,b) ((a)>(b)?(a):(b))
#define min(a,b) ((a)<(b)?(a):(b))
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int maxn=1e5+10;
int T;
int n,m;
struct node{
	int fa=-1;
	vector<int>ch;
	int v=-1;
};
int x;
int ans;
void f(int id,vector<node>&a){
	int cnt=0;
	int v=0;
	int s=0;
	for(int i:a[id].ch){
		if(a[i].ch.size()==0){
			if(v==0)ans++;
			a[i].v=v++;
		}
		else f(i,a);
	}
	for(int i:a[id].ch){
		a[id].v=max(a[id].v,a[i].v+1);
	}
	ans+=a[id].v+1;
	//a[id].v+=((cnt-1)>0?cnt-1:0);
	//a[id].v+=(a[id].ch.size()-1>0?a[id].ch.size()-1:0);
	return;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	//freopen("tree1.in","r",stdin);
	cin>>T;
	while(T--){
		cin>>n>>m;
		vector<node>a(n+2);
		ans=0;
		a[1].fa=1;
		for(int i=2;i<=n;i++){
			cin>>x;
			a[i].fa=x;
			a[x].ch.push_back(i);
		}
		f(1,a);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
11：13又写假了QAQ
算了不管了 能骗多少算多少吧QwQ
*/