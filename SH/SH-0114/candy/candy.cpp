#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0,f=-1;char ch=getchar();
	while('0'>ch||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}return x*f;
}
const int MAXN=1e5+10;
struct node{
	ll x,y,id;
}a[MAXN];
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,min1=1e18,ans=0,min2=1e18,pos;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;a[i].id=i;
		if(min1>a[i].x+a[i].y){
			min1=a[i].x+a[i].y;
			pos=i,min2=a[i].x;
		}
		else if(min1==a[i].x+a[i].y){
			if(min2>a[i].x)pos=i,min2=a[i].x;
		}
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(pos==a[i].id)continue;
		int tmp=m/min1*min1,tmpp=tmp+min2,tmppp;
		if(m>=tmp+min2){
			swap(tmp,tmpp);
			if((m/min1)!=0)tmppp=tmpp-(min1-min2);
		}
		else{
			tmpp=tmp-(min1-min2);
			if((m/min1)!=0)tmppp=tmp-min1;
		}
//		cout<<tmp<<" "<<tmpp<<endl;
//		cout<<ans<<" "<<(m-a[i].x)-tmpp<<" "<<m-tmp<<" "<<m-a[i].x<<endl;
//		cout<<a[i].x<<" "<<a[i].y<<" "<<min1<<" "<<min2<<endl;
		if(m-a[i].x<tmpp&&(m-a[i].x)>=tmppp){
			if(n!=i&&a[i+1].id!=pos)
				if((m-tmp)<((m-a[i].x-a[i+1].x)-tmppp))ans++,m-=a[i].x;
		}
		else if(m-a[i].x<tmp){
			if((m-tmp)<((m-a[i].x)-tmpp))ans++,m-=a[i].x;
		}
		else if((m-a[i].x)<tmppp);
		else m-=a[i].x,ans++;
	}
	int tmp=m/min1*min1,tmpp=tmp+min2;
	if(m>=tmpp)ans+=m/min1*2+1;
	else ans+=m/min1*2;
	cout<<ans;
	return 0;
}
