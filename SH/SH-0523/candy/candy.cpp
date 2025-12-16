#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,ans,ct,s;
struct Candy{
	int x,y;
	bool operator< (const Candy &b) const{//sort
		return x+y<b.x+b.y || (x+y==b.x+b.y && x<b.x);
	}
};
struct DCandy{
	int v,c;
	bool f;
	bool operator< (const DCandy &b) const{
		return v<b.v;
	}
};
vector<Candy> a;
vector<DCandy> q;
bool d[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	int x,y;
	Candy mn{1e9,1e9},cr{0,0};
	for(int i=0;i<n;i++){
		cin>>x>>y;
		cr=Candy{x,y};
		q.push_back(DCandy{x,i,0});
		q.push_back(DCandy{y,i,1});
		a.push_back(cr);
		mn=min(mn,cr);
	}
	ans=m/(mn.x+mn.y)*2;
	sort(q.begin(),q.end());
	for(DCandy t : q){
		if(!(t.f^d[t.c])){
			s+=t.v;
			ct++;
			if(ct+(m-s)/(mn.x+mn.y)*2>=ans){
				ans=ct+(m-s)/(mn.x+mn.y)*2;
			}
			d[t.c]=!d[t.c];
		}
	}
	cout<<ans;
	return 0;
}

