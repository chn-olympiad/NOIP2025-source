#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
struct candy{
	int val,num,ids,yval;
}a[N],b[N];
vector<candy> c;
int n,m,ans;
bool vis[N];
bool cmp(const candy &A,const candy &B){
	int x=(vis[A.ids] ? A.yval : A.val),y=(vis[B.ids] ? B.yval : B.val);
	return x<y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int x,y,i=1;i<=n;i++){
		cin>>x>>y;
		a[i]={x,1,i,y};
		b[i]={x+y,2,i,y};
	}
	sort(a+1,a+1+n,[&](const candy &A,const candy &B){return A.val<B.val ;});
	sort(b+1,b+1+n,[&](const candy &A,const candy &B){return A.val<B.val ;});
	int pt=1;
//	for(int i=1;i<=n;i++)
//		cout<<b[i].val<<" ";cout<<endl;
	if(a[1].val>m)
		return cout<<0,0;
	if(a[1].val*2>=b[1].val){
//		cout<<"hee\n";
		ans=m/b[1].val;
		m=m-ans*b[1].val;
		ans*=2;
		for(int i=1;i<=n;i++){
			if(a[i].val<=m)
				m-=a[i].val,ans++;
			else
				break;
		}
		return cout<<ans,0;
	}
	else{
//		cout<<"here\n";
//		cout<<"b1: "<<b[1].val<<" x: "<<b[1].val-b[1].yval<<" y: "<<b[1].yval<<'\n';
		for(int i=1;i<=n;i++){
//			cout<<"a: "<<a[i].val<<" "<<a[i].yval<<'\n';
			if(a[i].val<=m&&a[i].val*2<=b[1].val){
//				c.push_back(i);
				vis[a[i].ids]=1;	
				m-=a[i].val;
				ans++;
			}
			else
				break;
		}
//		cout<<"ans: "<<ans<<" res: "<<m<<'\n';
		for(int i=1;i<=n;i++){
			if(vis[b[i].ids]&&b[i].val==b[1].val){
				c.push_back(b[i]);
			}
		}
		sort(c.begin(),c.end(),[&](const candy &A,const candy &B){return A.yval<B.yval ;});
		for(int i=0;i<c.size();i++)
			if(m>=c[i].yval)
				m-=c[i].yval,ans++,vis[c[i].ids]=0;
//		cout<<"ans: "<<ans<<" res: "<<m<<'\n';
		ans+=((m/b[1].val)*2);
		m=m-(m/b[1].val)*b[1].val;
//		cout<<"ans: "<<ans<<" res: "<<m<<'\n';
		sort(a+1,a+1+n,cmp);
		for(int x,i=1;i<=n;i++){
			x=(vis[a[i].ids] ? a[i].yval : a[i].val);
//			cout<<a[i].val<<" "<<a[i].yval<<'\n';
			if(x<=m){
//				cout<<"m: "<<m<<" a: "<<a[i].val<<'\n';
				m-=x;
				ans++;
			}
		}
		cout<<ans;
	}
	return 0;
}
