#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,minn=1000000001,i1,s[100001][3],sum=0;
struct node{
	long long si;
	int id1,id2;
	bool operator<(const node &other)const{
		return other.si<si;
	};
};
queue<node> q;
priority_queue<node> p;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&s[i][0],&s[i][1]);
		p.push({s[i][0],i,0}),s[i][2]=s[i][0]+s[i][1];
		if(s[i][2]<minn) i1=i,minn=s[i][2];
	}
	ll nump,j;
	while(m>0){
		if(m<p.top().si&&m<s[i1][0]) break;
		j=0,nump=0;
		while(p.top().si+nump<=s[i1][0]){
			if(p.top().id1!=i1) j++,nump+=p.top().si,q.push(p.top());
			p.pop();
		}
		if(j>1){
			m-=nump,sum+=j;
			while(!q.empty()){
				p.push({s[q.front().id1][q.front().id2^1],q.front().id1,q.front().id2^1});
				q.pop();
			}
		}
		else{
			while(p.top().si+nump<=s[i1][2]){
				if(p.top().id1!=i1) j++,nump+=p.top().si,q.push(p.top());
				p.pop();
			}
			if(j>2){
				m-=nump,sum+=j;
				while(!q.empty())
					p.push({s[q.front().id1][q.front().id2^1],q.front().id1,q.front().id2^1}),q.pop();
			}
			else {
				sum+=m/s[i1][2]*2;
				m=m%s[i1][2];
				while(!q.empty()) p.push(q.front()),q.pop();
				ll nm=0,mn=0;
				while(p.top().si+nm<=s[i1][1]+m) nm+=p.top().si,mn++,q.push(p.top()),p.pop();
				if(mn>1) sum+=mn-1,m=m-nm+s[i1][1];
				else if(m-s[i1][0]>=0) sum++,m-=s[i1][0];
			}
		}
	}
	printf("%d",sum);
	return 0;
}

