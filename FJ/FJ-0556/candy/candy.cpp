#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int flag;
	double num;
}q[1000001];
int cmp(node a,node b){
	return a.num<b.num;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,cnt=0,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%lld%lld",&x,&y);
		q[++cnt].flag=0;
		q[cnt].num=x;
		q[++cnt].flag=1;
		q[cnt].num=1.0*(x+y)/2;
	}
	sort(q+1,q+cnt+1,cmp);
//	for(int i=1;i<=cnt;i++){
//		cout<<q[i].num<<" "<<q[i].flag<<'\n';
//	}
	for(int i=1;i<=cnt;i++){
		if(q[i].flag==0){
			int k=q[i].num;
			if(m>=k){
				ans++;
				m-=k;
			}
			else continue;
		}
		else if(q[i].flag==1){
			int k=q[i].num*2;
			if(m>=k){
				ans+=2*(m/k);
				m%=k;
//				cout<<m<<" ";
			}
			else continue;
		}
		
	}
	printf("%lld",ans);
}

