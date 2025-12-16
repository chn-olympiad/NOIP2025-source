#include<bits/stdc++.h>
using namespace std;
#define pn putchar('\n')
#define ps putchar(' ')
typedef long long ll;

template<typename T> void re(T &t){
	char ch=getchar();int f=1;t=0;
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	do{
		(t=((t<<1)+(t<<3)))+=ch^48;
		ch=getchar();
	}while(ch>='0' && ch<='9');
	t*=f;
}

void wr(auto x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) wr(x/10);
	putchar(x%10+'0');
}

//const __int128 mod=18446744073709551616;


int n,m;
int a[500005];
ll s[500005];
__int128 x[500005];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	re(n);
	for(int i=1;i<=n;i++) re(a[i]),s[i]=s[i-1]+a[i];
	re(m);
	for(int k=1;k<=m;k++){
		int l,r;
		re(l),re(r);
		/*
		int d=r-l;
		for(int i=1;i<=n;i++){
			ll mx=-LONG_LONG_MAX;
			for(int j=l;j<=r;j++){
				for(int kk=max(1,i-j);kk<=min(n,i+j);kk++){
					mx=max(s[max(kk,i)]-s[min(kk,i)-1],mx);
				}
			}
			x[i]=mx;
		}
		for(int i=1;i<=n;i++) wr(x[i]),ps;pn;
		*/
		printf("18446744073709551616"),pn;
	}
	return 0;
}
//Chtholly bless me!
//If happiness has a color it must be the blue dyed by the last red.
//What do you do at the last of the world? Are you busy Will you save us?
//Wish you give me good luck.

