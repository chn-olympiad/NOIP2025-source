#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
int INF=-1e10;
//priority_queue<int> p;
//vector<int> s;
int n;
int a[N];
int m;
int x,y;
int ans=0;
int cnt[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	cin>>m;
	int sum=0;
	for(int i1=1;i1<=m;i1++){
		scanf("%lld%lld",&x,&y);
		memset(cnt,-INF,sizeof(cnt));
		sum=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j+i<=n,j+1<=y;j++){
				sum+=a[i];
				if(j+1>=x){
					for(int k=i;k<i+j;k++){
						cnt[k]=max(cnt[k],sum);
					}
				}
			}	
		}
		sum=cnt[1];
		for(int i=1;i<=n;i++){
			sum=sum^cnt[i];
		}
		printf("%lld\n",sum);
	}
	return 0;
}

