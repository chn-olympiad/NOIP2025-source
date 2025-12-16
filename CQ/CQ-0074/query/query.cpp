#include <bits/stdc++.h>
#define ll long long
#define un unsigned
using namespace std;

const int Maxn=1e5+6;
const ll inf=1e16;
int n,Q;
int a[Maxn];
ll sm[Maxn],val[Maxn];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin>>n;
	
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sm[i]=sm[i-1]+a[i]; 
	}
	cin>>Q;
	
	while(Q--){
		int l,r;
		for(int i=1;i<=n;i++) val[i]=-inf;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
			for(int j=i;j<=n;j++){
				if(j-i+1>=l and j-i+1<=r){
					for(int k=i;k<=j;k++)
						val[k]=max(val[k],sm[j]-sm[i-1]);
				}
			} 
		
		un ll ans=0;
		for(int i=1;i<=n;i++){
			ans^=((un ll)val[i]*i);
		}
		cout<<ans<<"\n";
	}

	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4


包含 i 的好区间

时间复杂度应该是 O(qn) 的。
相当于对于所有 l,r 满足 r-l+1 属于 [L,R] 的区间全体加 sm_r-sm_{l-1}。

 
暴力可以轻松做到 O(qnlogn)，有 20pts 
A 性质是简单的，有 8pts。
B 性质可以暴力做吗，卡一卡常数的问题。。。 

100+0+0+5=105

还是要退役了吗。 
暴力也不会打，正解也写错了 
明明都高二了。 
 
*/ 
