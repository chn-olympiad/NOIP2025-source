#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAX = 1e6;
struct candy{
	int x;
	int y;
	int a;
}cand[MAX];
int n,m,sum;
map<int,int> mp;
priority_queue<int> q;
bool cop(candy a,candy b){
	return a.a<b.a;
}
bool cop1(candy a,candy b){
	return a.x<b.x;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>cand[i].x>>cand[i].y;
		cand[i].a=cand[i].x+cand[i].y;
	}
	
	sort(cand+1,cand+1+n,cop);
	for(int i=1;m;i++){
		if(m>=cand[i].a){
			int l=(m/cand[i].a)*2;
			mp[cand[i].a]+=l;
			q.push(cand[i].a);
			sum+=l;
			m%=cand[i].a;
		}else{
			sort(cand+1,cand+1+n,cop1);
			break;
		}
	}
	for(int i=1;i<=n;i++){
		if(m>=cand[i].x){
			m-=cand[i].x;
			sum++;
		}else{
			int l=cand[i].x+cand[i+1].x;
			int tp=q.top();
			if(l<tp){
				mp[tp]--;
				if(mp[tp]==0)q.pop();
				m+=tp-l;
				i++;
			}
		}
	}
	cout<<sum;
	
	return 0;
} 
