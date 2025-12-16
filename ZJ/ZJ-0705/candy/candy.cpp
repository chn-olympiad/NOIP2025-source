#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int n,m,ans=0;
int tt;
int aa=1e15,bb=1e15,c=1e15;
struct T{
	int a,b;
}q[100005];
bool cmp(T x,T y){
	return x.a<y.a;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>q[i].a>>q[i].b;
	for(int i=1;i<=n;i++){
		if(q[i].a+q[i].b==c){
			if(q[i].a<aa){
				aa=q[i].a,bb=q[i].b;
				tt=i;
			}
		}
		if(q[i].a+q[i].b<c){
			c=q[i].a+q[i].b;
			aa=q[i].a,bb=q[i].b;
			tt=i;
		}
	}
	sort(q+1,q+n+1,cmp);
	int e=1;
	while(q[e+1].a<=aa&&m>=(q[e].a+q[e+1].a)&&e+1<=n&&(q[e].a+q[e+1].a)<=c){
		m-=(q[e].a+q[e+1].a);
		ans+=2;
		int w=q[e].a;
		q[e].a=q[e].b,q[e].b=w;
		w=q[e+1].a;
		q[e+1].a=q[e+1].b,q[e+1].b=w;
		e+=2;
	}
	ans+=((m/c)*2);
	m%=c;
	sort(q+1,q+n+1,cmp);
	e=1;
	while(m>=q[e].a&&e<=n){
		m-=q[e].a;
		e++,ans++;
	}
	cout<<ans;
	return 0;
}
