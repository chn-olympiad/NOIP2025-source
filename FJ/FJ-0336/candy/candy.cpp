#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n,qid;
ll qs,k,m,qx,mm,ans,mans,ss[N],t;
struct node{
	ll x,y,sum;
	int id;
}s[N];
bool cmp(node a,node b){
	if(a.sum<b.sum)return 1;
	if(a.sum==b.sum)return a.x>b.x;
	return 0;
}
bool cmp1(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		s[i].id=i;
		s[i].sum=s[i].x+s[i].y;
	}
	sort(s+1,s+1+n,cmp);
	qs=s[1].sum;
	qx=s[1].x;
	qid=s[1].id;
	sort(s+1,s+1+n,cmp1);
	for(int i=1;i<=n;i++){
		ss[i]=ss[i-1];
		if(s[i].id!=qid)ss[i]+=s[i].x;
	}
	for(int i=0;i<=n;i++){
		mm=m;
		mm-=ss[i];
		ans=i;
		if(i&&ss[i]==ss[i-1])t++;
		ans-=t;
		if(mm%qs>=qx)ans++;
		ans+=(mm/qs*2);
		mans=max(ans,mans);
	}
	cout<<mans;
	return 0;
}
