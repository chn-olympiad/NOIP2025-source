#include<bits/stdc++.h>
#define int long long
using namespace std;const int N=2e5+5;int i,n,m,a[N],b[N],r;struct S{int w,c;}p[N];priority_queue<int>q;
signed main(){ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	cin>>n>>m;for(i=1;i<=n;p[i*2-1]={a[i]+b[i],2},p[i*2]={a[i],1},i++)cin>>a[i]>>b[i];
	sort(p+1,p+1+2*n,[](S s1,S s2){return s1.w*s2.c<s2.w*s1.c;});
	for(i=1;m and p[i].c^2;i++)if(m>p[i].w)m-=p[i].w,r++,q.push(p[i].w);
	r+=2*(m/p[i].w),m-=(m/p[i].w)*p[i].w;while(!q.empty() and m+q.top()>p[i].w)m+=q.top()-p[i].w,r++;
	return cout<<r,0;
}
