#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const long long M=1e18+1; 
typedef long long LL;
LL ans,n;
LL m,res,maxx,minn;
struct node{
	int id,cnt;
	LL sum,x,y;
}e[N];
bool cmp(node a,node b){
	if(a.x!=b.x) return a.x<b.x;
	else return a.y<b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n==1){
		int x,y;
		cin>>x>>y;
		for(int i=1;m>0;i++){
			if(i%2==1){
				if(m-x>=0){
					m-=x;
					ans++;
				}
				else break;
			}
			else{
				if(m-y>=0){
					m-=y;
					ans++;
				}
				else break;
			}
		}
		cout<<ans;
		return 0;
	}
	bool flag=true,flag1=true;
	for(int i=1;i<=n;i++){
		cin>>e[i].x>>e[i].y;
		e[i].id=i,e[i].sum=e[i].x+e[i].y;
		if(i==1){
			maxx=e[i].x;
			minn=e[i].sum;
		}
		else{
			maxx=min(e[i].x,maxx);
			minn=min(e[i].sum,minn);
		}
		if(e[i].x!=e[i].y) flag=false;
		if(e[i].x<e[i].y) flag1=false;
	}
	if(flag){
		res=m/maxx; 
		cout<<res;
		return 0;
	}
	if(flag1){
		res=m/minn*2;
		m%=minn;
		sort(e+1,e+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(m-e[i].x>=0){
				m-=e[i].x;
				res++;
			}
			else break;
		}
		cout<<res;
		return 0;
	}
	if(n==2){
		res=m/minn*2;
		m%=minn;
		sort(e+1,e+1+n,cmp);
		for(int i=1;i<=n;i++){
			m-=e[i].x;
			res++;
			if(m<=0) break;
		}
		if(m<0) res--;
		cout<<res;
		return 0;
	}
	sort(e+1,e+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(ans<=minn&&ans+e[i].x>minn){
			break;
		}
		ans+=e[i].x;
		swap(e[i].x,e[i].y);
		res++;
	}
	m-=ans;
	res=m/minn*2+res;
	m%=minn;
	sort(e+1,e+1+n,cmp);
	for(int i=1;i<=n;i++){
		m-=e[i].x;
		res++;
		if(m<=0) break;
	}
	if(m<0) res--;
	cout<<res;
//	res=m/minn*2;
//	m%=minn;
//	while(m>0){
//		sort(e+1,e+1+n,cmp);
//		m-=e[1].x;
//		res++;
//		swap(e[1].x,e[1].y);
//	}
//	if(m<0) res--;
//	cout<<res;
	return 0;
}
