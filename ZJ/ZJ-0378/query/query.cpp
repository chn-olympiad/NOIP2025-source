#include<iostream>
#define LL long long
using namespace std;
LL kmax, k, k_;
unsigned long long ans;
int n, q, num[50005], L, R, Lm, Rm;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i=1; i<=n; i++){
		scanf("%d", &num[i]);
	}scanf("%d", &q);
	for(int _=1; _<=q; _++){
		ans=0;
		scanf("%d%d", &L, &R);
		for(int i=1; i<=n; i++){
			kmax=-1e18;k=0;
			Rm=min(n, i+R-1);Lm=max(1, i-R+1);
			for(int l=Lm; l<=max(i, Lm+L-1); l++){
				k+=num[l];
			}
			for(int r=max(i, Lm+L-1); r<=Rm; r++){
				k_=k;
				Lm=max(1, r-R+1);
				kmax=max(kmax, k_);
				for(int l=Lm+1; l<=min(i, r-L+1); l++){
					k_-=num[l-1];
					kmax=max(kmax, k_);
				}for(int l=Lm+1; l<=max(1, r-R+2); l++){
					k-=num[l-1];
				}k+=num[r+1];
				Lm++;
			}ans^=( (unsigned long long)(kmax) * (unsigned long long)(i) );
		}cout<<ans<<endl;
	}return 0;
}
