#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
const int N=1e5+10;
int n,m,ans=0,vis[N];
struct node{
	int a,b,s,id;
}t[N],p[N];
bool cmp1(const node&x,const node&y){return x.a<y.a;}
bool cmp2(const node&x,const node&y){
	if(x.s!=y.s)return x.s<y.s;
	return x.a<y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("std.ans","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	F(i,1,n){
		cin>>t[i].a>>t[i].b;
		t[i].s=t[i].a+t[i].b;
		t[i].id=i;p[i]=t[i];
	}
	sort(t+1,t+n+1,cmp1);
	sort(p+1,p+n+1,cmp2);
	int mins=max(1ll,p[1].s);
	for(int i=1;i<=n;i++){
		if(i==p[1].id)continue;
		if(t[i].a+t[i+1].a<mins){
			ans+=2;
			m-=(t[i].a+t[i+1].a);
			vis[i]=vis[i+1]=1,i++;
		}else if(t[i].a*2<=mins&&t[i].a<p[1].a){
			ans++,m-=t[i].a,vis[i]=1;
			break;
		}
	}
	ans+=(m/mins)*2;m=m%mins;
	if(m>=p[1].a)m-=p[1].a,ans++;
	cout<<ans<<"\n";
	return 0;
}
/*
???pts
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
