#include<bits/stdc++.h>
#define int long long
using namespace std;
struct cd{
	int a,b;
}a[100007];
int n,m,minn=0x3f3f3f3f,ans,sum,tmp,yu,tc[100007],cnt;
priority_queue<int,vector<int>,greater<int>> q;
bool cmp(cd x,cd y){return x.a<y.a;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].a>>a[i].b,minn=min(minn,a[i].a+a[i].b);
    sort(a+1,a+n+1,cmp);ans=m/minn*2;
    for(int i=1;i<=n;i++){
		sum+=a[i].a;tmp=i;yu=(m-sum)%minn;
		if(sum>m) break;
		q.push(a[i].b);
		while(!q.empty()&&q.top()<=yu) yu-=q.top(),tmp++,tc[++cnt]=q.top(),q.pop();
		for(int i=1;i<=cnt;i++) q.push(tc[i]);
		cnt=0;
		ans=max(ans,tmp+(m-sum)/minn*2);
	}
	cout<<ans;
    return 0;
}
/*
2 10
4 1
3 3
*/
