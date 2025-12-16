#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+1;
long long n,m,ans;
bool b=0;
struct node{
	int x,y;
}pr[maxn];
bool cmp(node a,node b){
	return a.x<b.x;
}
int sum[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int minn=998244353,id,cnt;
	for(int i=1;i<=n;i++){
		cin>>pr[i].x>>pr[i].y;
		sum[i]=pr[i].x+pr[i].y;
		if(minn>sum[i])minn=sum[i],id=i;
	}
	if(pr[id].x<pr[id].y){
		b=1,cnt=pr[id].y;
	}
	sort(sum+1,sum+n+1);
	sort(pr+1,pr+n+1,cmp);
	ans+=(m/sum[1])*2;
	if(b==1){
		m=m%sum[1]+cnt;
		ans-=1;
		for(int i=1;i<=n;i++){
			if(m>=pr[i].x)m-=pr[i].x,ans++;
		}
		cout<<ans;
	}
	else{
		long long mm=m;
		long long ans2=ans-2;
		m=m%sum[1];
	    for(int i=1;i<=n;i++){
		    if(m>=pr[i].x)m-=pr[i].x,ans++;
	    }
	    for(int i=1;i<=n;i++){
	    	if(m>=pr[i].x)mm-=pr[i].x,ans2++;
		}
	    cout<<max(ans,ans2);
	}
	return 0;
}
