#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
const int mzk=1e5+1;
const int inf=2e9;
int n,a[mzk][2];
ll m,ans;
int flag1;
int aval[mzk];
struct node{
	int id,cst,num;
	friend bool operator<(node x,node y){
		db xq=(db)((db)x.cst/x.num);
		db yq=(db)((db)y.cst/y.num);
		if(xq!=yq) return xq>yq;
		return x.num<y.num; 
	}
};
priority_queue<node> q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i][0],&a[i][1]);
		if(a[i][0]!=a[i][1]) flag1=1;
	} 
	if(!flag1){
		int minn=inf;
		for(int i=1;i<=n;i++){
			minn=min(minn,a[i][0]);
		}
		ans=(ll)m/minn;
		printf("%lld",ans);return 0;
	}
	for(int i=1;i<=n;i++){
		q.push(node{i,a[i][0],1});
		q.push(node{i,a[i][0]+a[i][1],2});
		q.push(node{i,a[i][0]*2+a[i][1],3});
	}
	while(m){
		//cout<<m<<" "<<ans<<"mzkq"<<endl;
		if(!q.empty()){
			node now=q.top();
			q.pop();
			if(m>=now.cst){
				int ct=m/now.cst;
				if(now.num==1&&!aval[now.id]){
					m-=now.cst;ans++;
					aval[now.id]=1;
				}
				else if(!aval[now.id]){
					if(now.num==3){
						aval[now.id]=1;
						m-=now.cst;ans+=now.num;
					}
					else{
						m-=ct*now.cst;ans+=ct*now.num;
					}
				}
			}
			//cout<<m<<" "<<ans<<"mzkq"<<endl;
		}
		else break;
	}
	printf("%d",ans);
	return 0;
} 
