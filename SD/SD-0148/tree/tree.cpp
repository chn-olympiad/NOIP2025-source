#include<bits/stdc++.h>
using namespace std;
int n,st,a[8001],p[8001],head[8001],to[16001],net[16001],f[8001],cnt[8001],max1;
bool v[8001][8001];
void dfs(int x){
	if(n>7 && clock()-st>200)	return;
	if(x>n){
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++){
				v[i][j]=0;
			}
		}
		int sum=0;
		for(int i=n;;i--){
			v[i][a[i]]=1;
			for(int j=0;;j++){
				if(!v[i][j]){
					sum+=j;
					break;
				}
			}
			if(i==1)	break;
			for(int j=0;j<n;j++){
				v[p[i]][j]|=v[i][j];
			}
		}
		max1=max(max1,sum);
		return;
	}
	int r;
	for(a[x]=0;a[x]<a[p[x]];a[x]++){
		dfs(x+1);
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,m,sum;
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			to[2*i-3]=p[i];
			net[2*i-3]=head[i];
			head[i]=2*i-3;
			to[2*i-2]=i;
			net[2*i-2]=head[p[i]];
			head[p[i]]=2*i-2;
		}
		if(n<=7){
			max1=0;
			a[0]=n;
			dfs(1);
			printf("%d\n",max1);
			continue;
		}
		if(m<=2){
			sum=0;
			for(int i=1;i<=n;i++){
				f[i]=cnt[i]=0;
			}
			for(int i=n;i;i--){
				sum+=f[i]+1;
				f[i]+=cnt[i]+(!cnt[i]);
				if(i>1){
					cnt[p[i]]++;
					f[p[i]]=max(f[p[i]],f[i]);
				}
			}
			printf("%d\n",max(max1,sum));
			continue;
		}
		st=clock();
		max1=sum=0;
		a[0]=n;
		for(int i=1;i<=n;i++){
			f[i]=cnt[i]=0;
		}
		for(int i=n;i;i--){
			sum+=f[i]+1;
			f[i]+=cnt[i]+(!cnt[i]);
			if(i>1){
				cnt[p[i]]++;
				f[p[i]]=max(f[p[i]],f[i]);
			}
		}
		dfs(1);
		printf("%d\n",max(max1,sum));
	}
	return 0;
}
