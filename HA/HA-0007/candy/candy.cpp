#include<bits/stdc++.h>
using namespace std;
#define int long long
#define P pair<int,int>
#define fi first
#define se second
#define pb push_back
#define siz(a) ((int)a.size())
#define all(a) all.begin(),all.end()
#define nil __attribute__((noinline))
#define lsn (u<<1)
#define rsn (u<<1|1)
#define mid ((l+r)>>1)
void cn(int &x,int y){
    x=min(x,y);
}
void cm(int &x,int y){
    x=max(x,y);
}
bool stm;
const int inf=1e18;
const int N=1e5+10;
int a[N],b[N],n,m;
//inf read fre long long
bool edm;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cerr<<&edm-&stm<<'\n';
    if(abs(&edm-&stm)>200000000)cerr<<"MLE!!!";
    int stc=clock();
	cin>>n>>m;
	int mn=inf;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		cn(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int ans=0,rs=0;
	for(int i=0;i<=n;i++){
		rs+=a[i];
		if(rs<=m){
			cm(ans,i+((m-rs)/mn)*2);
		}
	}
	cout<<ans;
    cerr<<'\n'<<clock()-stc;
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/
