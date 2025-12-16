#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=2e5+5;
int n,m;
struct node{
	int x,y;
}p[N];
#undef int 
int main(){
#define int long long 
	ios::sync_with_stdio(0),cin.tie(0);
//	freopen("candy.in","r",stdin);  
//	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mn=0;p[0].x=p[0].y=1e18;
	for(int i=1;i<=n;i++){
		cin>>p[i].x>>p[i].y;
		if(p[i].x+p[i].y<p[mn].x+p[mn].y||(p[i].x+p[i].y==p[mn].x+p[mn].y&&p[i].x<p[mn].x))mn=i;
	}
//	int ct=0;
//	for(int i=1;i<=n;i++){
//		if(i==mn)continue;
//		if(p[i].x<=p[mn].x)m-=p[i].x,ct++;
//		if(m<=0)return cout<<ct,0;
//	}
//	vector<pair<int,int> >t;
//	for(int i=1;i<=n;i++)t.push_back({p[i].x,p[i].y});
//	sort(t.begin(),t.end());
//	for(int i=0;i<t.size();i++)cout<<t[i].first<<' '<<t[i].second<<'\n'; 
	vector<int>t;
	for(int i=1;i<=n;i++){
		if(i==mn)continue;
		if(p[i].x<=p[mn].x)t.push_back(p[i].x);
	}
	int sum=0,ct=0;
	sort(t.begin(),t.end());
	int pos=0; 
	for(int i=0;i<t.size();i+=2){
		if(i==t.size())break;
		if(t[i]+t[i+1]>p[mn].x+p[mn].y)break;
		sum+=t[i]+t[i+1];
		ct+=2;
		m-=t[i]+t[i+1];
		pos+=2;
	}
	int rest=m%(p[mn].x+p[mn].y);
	vector<int>tp;
	for(int i=pos+1;i<t.size();i++)tp.push_back(t[i]);
	tp.push_back(p[mn].x);
	sort(tp.begin(),tp.end());
	int res=ct+(int)(m/(p[mn].x+p[mn].y))*2ll;
	for(int i=0;i<tp.size();i++){
		if(tp[i]<=rest){
			rest-=tp[i];
			res++;
		}else break;
	}
	cout<<res;
	
	return 0;
}
