#include<bits/stdc++.h>
using namespace std;
struct Node{
	int x,y;
	long long sum;
	int sit;
}a[100005];
bool cmp(Node x,Node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,sum=0;
	cin>>n>>m;
	if(n==1){//n=1
		int a,b;
		scanf("%d %d",&a,&b);
		while(m){
			if(m>=a){
				++sum;
				m-=a;
			}else{
				break;
			}
			if(m>=b){
				++sum;
				m-=b;
			}else{
				break;
			}
		}
		cout<<sum;
	}else{
		bool fa=1;//A special
		bool fb=1;//B special
		int minn=1e9+5;
		long long mins=1e18+5;
		for(int i=1;i<=n;++i){
			scanf("%d %d",&a[i].x,&a[i].y);
			a[i].sum=a[i].x+a[i].y;
			a[i].sit=1;
			mins=min(mins,a[i].sum);
			minn=min(minn,a[i].x);
			if(a[i].x!=a[i].y){
				fa=0;
			}
			if(a[i].x<a[i].y){
				fb=0;
			}
		}
		sort(a+1,a+n+1,cmp);
		if(fa){//A spec
			cout<<m/minn;
		}else{//B spec
			int ans=0;
			ans+=2*(m/mins);
			m%=mins;
			for(int i=1;i<=n;++i){
				if(m>=a[i].x){
					m-=a[i].x;
					++ans;
				}else{
					break;
				}
			}
			cout<<ans;
		}
	}
	return 0;
}
