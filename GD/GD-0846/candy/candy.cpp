#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+10;
long long n,m,ans;
bool flag,vis;
struct node{
	long long x,y,num;
} a[N];
struct point{
	long long x,id;
} b[N];
bool cmp(point A,point B){return A.x<B.x;}
bool cmp_2(point A,point B){return (a[A.id].x+a[A.id].y)<(a[B.id].x+a[B.id].y);}
void dfs(long long temp,long long sum){
	if(sum<=0){
		ans=max(temp,ans);
		return ;
	}
	for(long long i=1;i<=n;i++){
		if(a[i].num==1){
			a[i].num=2;
			dfs(temp+1,sum-a[i].x);
			a[i].num=1;
		}else{
			a[i].num=1;
			dfs(temp+1,sum-a[i].y);
			a[i].num=2;
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i].x=a[i].x;b[i].id=i;
		if(a[i].x!=a[i].y) flag=true;
		if(a[i].x<a[i].y) vis=true;
		a[i].num=1;
	}
	if(flag==false){
		while(m>0){
			sort(b+1,b+1+n,cmp);
			if(b[1].x>m) break;
			ans++;
			m-=b[1].x;
			if(a[b[1].id].num==1){
				a[b[1].id].num=2;
				b[1].x=a[b[1].id].y;
			}else{
				a[b[1].id].num=1;
				b[1].x=a[b[1].id].x;
			}
		}
	}else{
		if(vis==false){
			while(m>0){
				sort(b+1,b+1+n,cmp_2);
				if(b[1].x>m) break;
				ans++;
				m-=b[1].x;
				if(a[b[1].id].num==1){
					a[b[1].id].num=2;
					b[1].x=a[b[1].id].y;
				}else{
					a[b[1].id].num=1;
					b[1].x=a[b[1].id].x;
				}
			}
		}else dfs(0,m);
	}
	cout<<ans;
	return 0;
}
