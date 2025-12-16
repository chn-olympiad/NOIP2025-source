#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N=1e5+10;

struct node{
	ll x,y,sum;
	int pos;
	bool operator < (const node& a) const{
		return x < a.x;
	}
}e[N];

int n;
ll m,m1;
ll ans=0,ans1;
ll minn=1e18+1;
int idx=0;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	m1=m;
	for(int i=1;i<=n;i++){
		ll x,y,tmp;
		cin>>x>>y; 
		tmp=x+y;
		if(tmp<minn){
			minn=tmp;
		}
		e[i]={x,y,tmp,i};
	}
	sort(e+1,e+n+1);
	for(int i=1;i<=n;i++){
		if(e[i].sum==minn){
			idx=i;	
		}
		if(e[i].x*2>minn){
			continue;
		}else if(m-e[i].x>=0){
			ans++;
			m-=e[i].x;
		}else{
			break;
		}
	}
//	cout<<idx<<"\n";

	ans=ans+(m/e[idx].sum)*2;
	m%=e[idx].sum;
	if(m>e[idx].x){
		ans++;
	}
	if(e[idx].x>e[idx].y){
		ans1=1;
		m1-=e[idx].x;
		swap(e[idx].x,e[idx].y);
//		cout<<e[idx].x<<" "<<e[idx].y<<" "<<e[idx].sum<<" "<<e[idx].pos<<"\n";
		sort(e+1,e+n+1);
		for(int i=1;i<=n;i++){
			if(e[i].sum==minn){
				idx=i;	
			}
			if(e[i].x*2>minn){
				continue;
			}else if(m1-e[i].x>=0){
				ans1++;
				m1-=e[i].x;
			}else{
				break;
			}
		}
		ans1=ans1+(m1/e[idx].sum)*2;
		m1%=e[idx].sum;
		if(m1>e[idx].x) ans1++;	
//	cout<<m1<<"\n";
//	cout<<idx<<"\n";
//	for(int i=1;i<=n;i++){
//		cout<<e[i].x<<" "<<e[i].y<<" "<<e[i].sum<<" "<<e[i].pos<<"\n";
//	}						                        
	}

//	cout<<ans1<<" ";
//	cout<<ans<<" ";
	cout<<max(ans,ans1);
	return 0;
}
/*
2 10
4 1
3 3
*/
