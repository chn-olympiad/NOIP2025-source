#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
struct Node{
	ll x,y;
}node[N];
ll a[N],b[N],c[N];
bool cmp(Node a,Node b){
	if(a.x==b.y)return a.y<b.y;
	return a.x<b.x;
}
ll n,m;	
ll ans=0,minn=0x3f3f3f3f,dx=0,dy=0,ans1=0,g=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];node[i].x=a[i],node[i].y=b[i],c[i]=a[i]+b[i];
		if(c[i]<minn){
			minn=c[i],dx=a[i],dy=b[i];
		}
	}
	sort(node+1,node+n+1,cmp);
	double minnn=minn/2;//minnnÎªÖÐÖµ 
	for(int i=1;i<=n;i++){
		if(node[i].x==dx&&node[i].y==dy){
			continue;
		}
		else if(node[i].x<=minnn){
			ans++,m-=node[i].x;
		//	cout<<node[i].x<<endl;ans1+=node[i].x;
		}
		else if(node[i].x>minnn){
			g=i;break;
		}
	}
	ll o=m/minn;
	ans=ans+o*2;
	m-=o*minn;
	if(m>0){
		for(int i=g;i<=n;i++){
			if(m>=node[i].x)m-=node[i].x,ans++;
		}if(m>=dx)ans++;
	}
	cout<<ans<<endl;
	return 0;
}
