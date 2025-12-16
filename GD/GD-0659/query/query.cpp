#include<bits/stdc++.h>
using namespace std;
struct candy{
	int i;
	long long a,b;
	const long long v2(){
		return a+b;
	};
};
bool cmp(const candy a1,const candy b1){
	if(a1.a<b1.a){
		return true; 
	}else if(a1.a==b1.a){
		return (a1.b)>(b1.b);
	}else{
		return false;
	}
};
bool cmp2(const candy a1,const candy b1){
	if((a1.a+a1.b)<(b1.a+b1.b)){
		return true; 
	}else if((a1.a+a1.b)==(b1.a+b1.b)){
		return a1.a<b1.a;
	}else{
		return false;
	}
};
long long sz[5020][5020],qzh[50020];
unsigned long long ans[50020];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,t,l,r;
	long long m,tmp;
	unsigned long long sum; 
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&sz[1][i]);//长度为1时即为原数组 
		qzh[i]=qzh[i-1]+sz[1][i];
	}
	for(int i=2;i<=n;i++){
		for(int j=1;j<=n-i+1;j++){
			if(j==1){
				for(int k=0;k<i;k++){
					sz[i][j+k]=-9000000000000000000LL;
				}
			}else{
				sz[i][j+i-1]=-9000000000000000000LL;
			}
			
			for(int k=0;k<i;k++){
				sz[i][j+k]=max(sz[i][j+k],qzh[j+i-1]-qzh[j-1]);
			}
		}
	}
	scanf("%d",&t);
	for(int i=1;i<=t;i++){
		scanf("%d%d",&l,&r);
		sum=0;
		for(int k=1;k<=n;k++){
			tmp=-9000000000000000000LL;
			for(int j=l;j<=r;j++){
			 	tmp=max(tmp,sz[j][k]);
			}
			//cout<<(unsigned long long)tmp<<'\n';
			sum^=(unsigned long long)tmp*(unsigned long long)k;
		}
		cout<<sum<<'\n';
	}
	return 0;
} 
/*
本题思维：
观察到区间和，是否需要前缀和？或是线段树？
观察到数据范围。需要使用到unsigned long long自然溢出
由于n的数据范围达到 50000，q的数据范围仅仅达到1024，启示需要使用在线算法，对于每次询问最大n^2复杂度即可 
区间dp？ 
目前找到一个n^3做法
用n^3预处理，再进行q(r-l)n查询 
显然，仅仅能拿到前 25分
能承受的数据范围仅有约3000 
*/
