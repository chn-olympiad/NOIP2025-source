#include <bits/stdc++.h>
using namespace std;
//40pts
int a[5010],dp[5010][3],n,t,c,mm,m;
struct bk{
	int num,val;
}b[5010];
bool comp(bk a,bk b){
	if (a.val>b.val)return true;
	else if (a.val==b.val &&a.num<b.num)return true;
	return false;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=0;i<t;i++){
		memset(a,0,sizeof(a));
		long long ans=0;
		scanf("%d%d",&n,&mm);
		for (int i=0;i<n;i++){
			scanf("%d",&a[i]);
		}
		for(int j=0;j<1<<n;j++){
			m=mm;
			for (int k=0;k<n;k++){b[k].num=k;b[k].val=a[k];}
			for (int k=0;k<n;k++)if((1<<k)&j)b[k].val*=2;
			sort(b,b+n,comp);
			bool flg=1;
			int lst=-1,llst=-1,flg2=-1,flgm=-1;
			for (int k=0;k<n;k++){
				if (j & 1<<b[k].num && m>=1){
					m--;
					lst=llst;llst=b[k].num;
				}else if (!(j & 1<<b[k].num) && m>=2){
					m-=2;
				}else if(!(j & 1<<b[k].num) && m<=1 && flg){
					flg2=b[k].num;flg=0;
					
				}
			}if (llst!=-1 && !flg){
				if(lst!=-1 && m==0){
					if(a[flg2]>(a[lst]+a[llst]))ans+=1;
				}else if (m==1){
					if(a[flg2]>(a[llst]))ans+=1;
				}
			}
		}long long anss=(1<<n)-ans;
		printf("%lld\n",anss);
	}
	return 0;
}
