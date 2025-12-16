#include<bits/stdc++.h>
using namespace std;
int const N=1e5+100;
int n;
long long m,c[N][2],le[N],ans,num;
int k;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i][0],&c[i][1]);
		if(k==0){
			k=i;
		}
		else if(c[i][0]+c[i][1]<c[k][0]+c[k][1]){
			k=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(c[i][0]<c[k][0]+c[k][1]&&i!=k)le[++le[0]]=c[i][0];
	}
	sort(le+1,le+le[0]+1);
	for(int i=1;i<=le[0];i++){
		if(num==0)num=le[i];
		else{
			if(num+le[i]<c[k][0]+c[k][1]&&m>=num+le[i]){
				m-=(num+le[i]);
				ans+=2;
			}
			else break;
			num=0;
		}
	}
	ans+=m/(c[k][1]+c[k][0])*2;
	m%=(c[k][1]+c[k][0]);
	if(num==0){
		if(c[k][0]<=m)ans++;
	}
	else if(num+c[k][0]<=m)ans+=2;
	else if(min(num,c[k][0])<=m)ans++;
	printf("%lld",ans);
	return 0;
}
/*
6 7
6 5
3 4
1 7
2 1
6 4
2 2
*/
