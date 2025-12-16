#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,minn=1e10,id,sum,f;
struct node{
	long long x,y,he;
} c[100020];
bool cmp(node xx,node yy){
	return xx.x<yy.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].he=c[i].x+c[i].y;
		minn=min(minn,c[i].he);
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m<c[i].x) break;
		sum+=c[i].x;
		if(i>=3) sum-=c[i-2].x;
		if(sum>minn){
			ans--;
			m+=c[i-1].x;
			id=i-2;//i==1/2?
			if(c[i-1].he==minn) f=0;
			break;
		}
		ans++;
		m-=c[i].x;
		id=i;
		if(c[i].he==minn) f=i;
	}
	if(m>=minn){
		ans+=(m/minn)*2;
		m%=minn;
	}
	if(m){
		if(f) c[f].x=c[f].y;
		for(int i=id+1;i<=n;i++){
			if(c[f].x<c[i].x&&f){
				if(m<c[f].x) break;
				ans++;
				m-=c[f].x;
				f=0;
			}
			if(m<c[i].x) break;
			ans++;
			m-=c[i].x;
		}
	}
	cout<<ans;
	return 0;
}
