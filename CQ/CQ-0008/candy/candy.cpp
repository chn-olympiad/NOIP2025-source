#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace zzy{
	const int maxn=2e5+10;
	int n,len1,len2;
	ll lim,ans,now;
	struct node{
		int x,y;
		inline bool operator < (const node &it)const{
			return x<it.x;
		}
	}s[maxn];
	bool cmp(node a,node b){return a.x+a.y<b.x+b.y;}
	priority_queue<pair<int,ll>>que;
	int main(){
		cin>>n>>lim;
		for(int i=1;i<=n;i++){
			cin>>s[i].x>>s[i].y;
		}
		sort(s+1,s+n+1,cmp);
		for(int i=1;i<=n;i++){
			ll cnt=lim/(s[i].x+s[i].y);
			if(cnt)que.push({s[i].x+s[i].y,cnt});
			now+=cnt*2;
			lim-=cnt*(s[i].x+s[i].y);
		}
		ans=now;
		sort(s+1,s+n+1);
		for(int i=1;i<=n;i++){
			while(!que.empty()&&lim<s[i].x){
				pair<int,ll>t=que.top();que.pop();
				ll cnt=ceil(1.0*(s[i].x-lim)/t.first);
				cnt=min(cnt,t.second);
				t.second-=cnt;
				now-=cnt*2;
				lim+=cnt*t.first;
				if(t.second)que.push(t);
			}
			if(lim>=s[i].x)lim-=s[i].x,now++;
			else break ;
			ans=max(ans,now);
		}
		cout<<ans<<'\n';
		
		return 0;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	zzy::main();
	return 0;
}
