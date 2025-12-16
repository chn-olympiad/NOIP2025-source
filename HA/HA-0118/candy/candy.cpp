#include<bits/stdc++.h>
using namespace std;
long long n,v[100010][2],m,res,ans,p,f[1010][10010],minx=LLONG_MAX,minxm=LLONG_MAX;
struct node{
	long long x,y;
	bool operator<(const node &other) const{
		return y>other.y;
	}
}e[100010];
priority_queue<node> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie();
	cin.tie();
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		long long x,y;
		cin>>x>>y;
		v[i][1]=x,v[i][2]=y;
		e[i].x=i,e[i].y=x;
		minx=min(minx,x);
		minxm=min(minxm,x+y);
		if(x<y)
		p=1;
		q.push(e[i]);
	}
	if(m<=10000){
		for(long long i=1;i<=n;i++){
		for(long long j=1;j<=m;j++){
			f[i][j]=f[i-1][j];
			long long k=1;
			while(1){
				long long w;
				if(k%2==0){
		           w=k/2*(v[i][1]+v[i][2]);
				}
				else{
					w=k/2*v[i][2]+(k/2+1)*v[i][1];
				}
				if(w>j)
				break;
				f[i][j]=max(f[i][j],f[i-1][j-w]+k);
				k++;
			}
		}
	}
	cout<<f[n][m]<<endl;
	return 0;
	}
	if(p==0){
		ans=m/minx;
	}
	else{
		ans=(m/minxm);
		res=ans*minxm;
		while(1){
			long long w=q.top().y;
			q.pop();
			if(w+res>m)break;
			ans++;
		}
	}
	cout<<ans<<endl;
	return 0;
} 
