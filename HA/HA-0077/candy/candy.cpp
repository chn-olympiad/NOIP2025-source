#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const ll INF=1e10+5;
const int N=1e5+5;
struct Node{
    ll x,y,id;
}a[N];
struct NewNode{
	ll x,y;
	bool vis;
}b[N];
bool cmp(Node a,Node b){
    return a.x>b.x;
}bool cmp1(NewNode a,NewNode b){
	return a.x<b.x;
}ll m;
int n;
ll ans;
int tot;
int cnt;
ll calcm;
int mxpos;
ll mx=INF;
ll sum[N];
ll anscur;
int mxposEX;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	a[0].x=INF;
    for(int i=1;i<=n;++i){
    	a[i].id=i;
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y==mx)
        	if(a[i].x<a[mxpos].x)
        		mxpos=i;
        if(a[i].x+a[i].y<mx)
            mxpos=i,mx=a[i].x+a[i].y;
    }sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;++i){
    	if(a[i].id==mxpos){
    		mxpos=i;
			break;
		}
	}for(int i=1;i<=n;++i){
		if(a[i].x<=max(a[mxpos].x,a[mxpos].y)){
			b[++cnt].x=a[i].x;
			b[cnt].y=a[i].y;
			if(i==mxpos)
				b[cnt].vis=1;
		}
	}sort(b+1,b+1+cnt,cmp1);
	for(int i=1;i<=cnt;++i){
		sum[i]=sum[i-1];
		if(b[i].vis){
			mxposEX=i;
			continue;
		}sum[i]=sum[i-1]+b[i].x;
	}for(int k=0;k<=cnt;++k){
		calcm=m;
		if(b[k].vis)
			continue;
		if(calcm<sum[k])
			break;
		anscur=k;
		if(k>mxposEX)
			--anscur;
		calcm-=sum[k];
		tot=((calcm)/(mx));
		calcm-=(tot*mx);
		anscur+=(tot*2);
		if(calcm>=b[mxposEX].x)
			calcm-=b[mxposEX].x,++anscur;
		ans=max(ans,anscur);
	}cout<<ans;
    return 0;
}
