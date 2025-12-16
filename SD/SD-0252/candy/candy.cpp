#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+15;
int n,m;
pair<int,int> a[N];
int sum=1e17+15;
int c;
int ans;
int g,ansg,k;
int ansn;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].first,&a[i].second);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(sum>a[i].first+a[i].second){
			sum=a[i].first+a[i].second;
			c=i;
		}
	}
	int x=m/sum;
	ans+=x*2;
	m-=x*sum;
	ansn=ans;
	for(int i=1;i<=n;i++){
		if(i==c){
			continue;
		}
		g+=a[i].first;
		if(i>c){
			ansg=ans+i-1;
		}
		else{
			ansg=ans+i;
		}
		if(g>m){
			int y=(g-m)/sum;
			ansg-=2*y;
			if(m-sum*y<g){
				ansg--;
				if(m-sum*y-a[c].first<g){
					ansg--;
				}
			}
		}
		ansn=max(ansg,ansn);
	}
	cout<<ansn<<'\n';
	return 0;
}
