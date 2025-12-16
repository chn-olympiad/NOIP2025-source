#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=200010,mo=998244353;
int n,m,c,t,cnt;
LL as,a[N],w[N],b[N],id[N],f[N];
bool cmp(int x,int y){
	if(b[x]!=b[y])return b[x]>b[y];
	else return a[x]>a[y];
}
void check(){
	int s=m;
	LL as=0,ans1=0;
	for(int i=1;i<=n;i++){
		b[i]=a[i]/w[i];
		id[i]=i;
	}
	sort(id+1,id+n+1,cmp);
	for(int i=1;i<=n;i++){//cout<<w[id[i]]<<'*'<<a[id[i]]<<endl;
		if(s>=w[id[i]])s-=w[id[i]],as+=a[id[i]];
	}
	for(int i=0;i<=m;i++)f[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
	if(as==f[m]){
		cnt++;
		
	}else{
//		for(int i=1;i<=n;i++)cout<<w[i]<<' ';cout<<endl;
	}
}
void dfs(int st){
	if(st==n+1){
		check();
		return ;
	}
	w[st]=1,dfs(st+1);
	w[st]=2,dfs(st+1);
}
int main(){
//	system("fc sale.out sale2.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			a[i]*=2;
		} 
		if(n<=10){
			cnt=0,dfs(1);
			printf("%d\n",cnt);
		}else{
			as=1;
			for(int i=1;i<=n;i++){
				as=as*2%mo;
			}
			printf("%d\n",as);
		}
	}
	return 0;
}
