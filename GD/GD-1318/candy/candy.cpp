#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,cnt,p[N];
struct stu{
	int a,b;
	bool operator <(stu t)const{
		if(a+b!=t.a+t.b)return a+b<t.a+t.b;
		else return a<t.a;
	}
}a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].a>>a[i].b;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)
		p[++cnt]=a[i].a;
	sort(p+1,p+1+cnt);
	ans=m/(a[1].a+a[1].b)*2;
	for(int i=1;i<=cnt;i++)
	{
		p[i]+=p[i-1];
		if(p[i]>m)break;
		int kkk=(m-p[i])/(a[1].a+a[1].b)*2;
		if(kkk+i>ans)ans=max(ans,kkk+i);
	}
	cout<<ans<<"\n";
	return 0;
}
