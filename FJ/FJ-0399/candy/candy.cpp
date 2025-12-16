#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
int n;
ll m;
bool flag,flag2;
ll f[N];
ll w1[N],w2[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::cin>>n>>m;
	for(register int i=1;i<=n;i++){
		std::cin>>w1[i]>>w2[i]; 
		if(w1[i]!=w2[i]){
			flag=1;
		}
		if(w1[i]<w2[i]) flag2=1;
	}
	if(n<=100&&m<=100){
		for(register int i=1;i<=n;i++){
			for(register int j=m;j>=0;j--){
				for(register int k=1;;k++){
					int temp=k%2;
					int x1=k/2+temp;
					int x2=k/2;
					ll sum=x1*w1[i]+x2*w2[i];
					if(sum>j) break;
					f[j]=(ll)std::max(f[j],f[j-sum]+k);
				}
			}
		}
		std::cout<<f[m];
		return 0;
	}
	if(flag==0){
		for(register int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				if(j<w1[i]) continue;
				f[j]=(ll)std::max(f[j],f[j-w1[i]]+1);
			}
		}
		std::cout<<f[m];
		return 0;
	}
	if(flag2==0){
		for(register int i=1;i<=n;i++){
			for(register int j=m;j>=0;j--){
				for(register int k=2;;k+=2){
					int temp=k%2;
					int x1=k/2+temp;
					int x2=k/2;
					ll sum=(ll)x1*w1[i]+(ll)x2*w2[i];
					if(sum>j) break;
					f[j]=(ll)std::max(f[j],f[j-sum]+k);
				}
			}
		}
		std::cout<<f[m];
		return 0;
	}
	for(register int i=1;i<=n;i++){
		for(register int j=m;j>=0;j--){
			for(register int k=1;;k++){
				int temp=k%2;
				int x1=k/2+temp;
				int x2=k/2;
				ll sum=(ll)x1*w1[i]+(ll)x2*w2[i];
				if(sum>j) break;
				f[j]=(ll)std::max(f[j],f[j-sum]+k);
			}
		}
	}
	std::cout<<f[m];
	return 0;
}
/*
2 10
4 1
3 3
*/
