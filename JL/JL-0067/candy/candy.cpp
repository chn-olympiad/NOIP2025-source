#include<bits/stdc++.h>
using namespace std;
const signed N=1e5+5;
struct node{
	int first,second;
};
node a[N];
node b[N];
long long n,m;
bool cmp(node a,node b){
	return a.first<b.first;
}
long long minn=LLONG_MAX;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int u,v;
		cin>>u>>v;
		a[i]={u,v};
		minn=min(minn,1ll*(u+v));
	}
	sort(a+1,a+1+n,cmp);


	int sum=0,i=1;
	while(m>0){
		if(m>=minn){
			sum+=m/minn*2;
			m-=minn*(m/minn);
		}else{
			while(m>0){
				m-=a[i].first;
				sum++;
				i++;
				if(m<0){
					sum--;
				}

			}

		}

	}
	
	cout<<sum;
	return 0;
}
