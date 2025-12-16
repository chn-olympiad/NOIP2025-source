#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T,n,m,a[5005],ans;
struct node{
	int v,w;
}b[5005],c[5005];
bool cmp(node x,node y){
	return x.v*y.w==y.v*x.w?x.v>y.v:x.v*y.w>y.v*x.w;
}
void baoli(int tp){
	if(tp==n+1){
		for(int i=1;i<=n;i++)c[i]=b[i];
		sort(c+1,c+1+n,cmp);
		c[n+1]={0,1};
		int s=m,l1=0,l2=0,l3=0;
		for(int i=1;i<=n+1&&s;i++){
			if(s>=c[i].w){
				s-=c[i].w;
				if(c[i].w==1)l2=l1,l1=i;
			}
			else if(s&&!l3)l3=i;
		}
		if(l1&&l2&&l3&&c[l1].v+c[l2].v<c[l3].v)ans--;
		return ;
	}
	b[tp]={a[tp],1};
	baoli(tp+1);
	b[tp]={a[tp],2};
	baoli(tp+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		ans=(1<<n);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		baoli(1);
		printf("%d\n",ans);
	}
}
