#include <bits/stdc++.h>
#define P 998244353
using namespace std;
long long c,T,a[5001],ans=0,n,m;
bool cmp(int x,int y){
	return x>y;
}
void dfs(int x){
	long long tw[5001]={0},on[5001]={0},num1=0,num2=0,pre1[5001],pre2[5001],tot=0,pos1=1,pos2=1,ls=m;
	pre1[0]=pre2[0]=0;
	for (int i=1;i<=n;i++){
		if (x&(1<<(i-1))){
			tw[++num2]=a[i];
		}
		else {
			on[++num1]=a[i];
		}
	}
	sort(tw+1,tw+num2+1,cmp);
	sort(on+1,on+num1+1,cmp);
	for (int i=1;i<=max(num1,num2);i++){
		if (i<=num1){
			pre1[i]=pre1[i-1]+on[i];
		}
		if (i<=num2){
			pre2[i]=pre2[i-1]+tw[i];
		}
	}
	for (int i=0;i<=min(m/2,num2);i++){
		tot=max(pre1[min(m-i*2,num1)]+pre2[i],tot);
	}
	for (int i=1;i<=n && ls>0;i++){
		if (tw[pos2]*1.0/2.0>=on[pos1] && ls>=2){
			if (pos2<=num2){
				tot-=tw[pos2];
				pos2++;
				ls-=2;
			}
		}
		else {
			if (pos1<=num1){
				tot-=on[pos1];
				pos1++;
				ls--;
			}
		}
	}
	if (tot==0){
		ans++;
		ans%=P;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	for (int t=1;t<=T;t++){
		ans=0,n=0,m=0;
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		for (int i=0;i<(1<<n);i++){
			dfs(i);
		}
		cout<<ans<<endl;
	}
	return 0;
}
