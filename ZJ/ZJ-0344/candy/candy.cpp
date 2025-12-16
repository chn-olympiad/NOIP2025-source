#include<bits/stdc++.h>
#define int long long
#define pr pair<int,int>
using namespace std;
const int N=1e5+99;
const int inf=1e17;
int n,m,cnt,minn=inf,minna,minnb,minid=-1,tag[N];
struct node{
	int a,b,id;
	friend bool operator < (node x,node y){
		if(x.a==y.a) return x.b<y.b;
		return x.a<y.a;
	}
}c[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>c[i].a>>c[i].b,c[i].id=i;
	for(int i=1;i<=n;i++){
		if(c[i].a+c[i].b<minn){
			minn=c[i].a+c[i].b;
			minna=c[i].a;minnb=c[i].b;
			minid=c[i].id;
		}
	}
	int endpos=n;
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		if(c[i].a+c[i+1].a>=minn){
			endpos=i;
			break;
		}
	}
	int ans=0,ans2=0,mm=m;
	for(int i=1;i<=endpos;i++){
		if(m<c[i].a){cout<<ans;return 0;}
		m-=c[i].a;
		ans++;tag[c[i].id]=1;
	}
	if(tag[minid]){
		if(m<minnb){cout<<ans;return 0;}
		m-=minnb;
		ans++;
	}
	int cc=m/minn;m-=minn*cc;
	if(m>=minna) ans++;
	ans+=2*cc;
	endpos--;
	m=mm;ans2=ans;
	ans=0;
	for(int i=1;i<=endpos;i++){
		if(m<c[i].a){cout<<ans;return 0;}
		m-=c[i].a;
		ans++;tag[c[i].id]=1;
	}
	if(tag[minid]){
		if(m<minnb){cout<<ans;return 0;}
		m-=minnb;
		ans++;
	}
	cc=m/minn;m-=minn*cc;
	if(m>=minna) ans++;
	ans+=2*cc;
	cout<<max(ans,ans2);
	return  0;
}       