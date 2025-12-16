#include<bits/stdc++.h>
using namespace std; 
#define ll long long
const int N=1e5+7;
ll in(){
	ll f=1,v=0;
	char c=getchar();
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c>='0'&&c<='9') v=v*10+c-'0',c=getchar();
	return v*f;
}

int n,pos;
ll m,minn,s;
struct node{
	ll x,y;
}a[N];
bool cmp(node l,node r){
	return l.x<r.x; 
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in();m=in();
	for(int i=1;i<=n;i++){
		a[i].x=in();a[i].y=in();
	}
	sort(a+1,a+n+1,cmp);
	minn=a[1].x+a[1].y;
	for(int i=1;i<=n;i++){
		if(minn>a[i].x+a[i].y) minn=a[i].x+a[i].y,pos=i;
	}
	ll ans=0;
	int  too=n+1;
	for(int i=0;i<=n;i++){
		s+=a[i].x;
		ll cnt=i;
		ll res=m-s;
		cnt+=res/minn*2;
		ans=max(ans,cnt);
		if(i<pos){
			cnt=i;
			res=m-s-a[pos].x;
			cnt+=res/minn*2+1;
			ans=max(ans,cnt);
		}
	}
	printf("%lld\n",ans);
	return 0;
} //10:04
