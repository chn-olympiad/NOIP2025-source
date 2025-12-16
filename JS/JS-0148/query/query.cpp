#include<bits/stdc++.h>
using namespace std;
template<typename Tp>
inline void read(Tp &x){
	x=0;bool f=0;
	char c=getchar();
	while(!isdigit(c)&&c!='-')c=getchar();
	if(c=='-')f=1,c=getchar();
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	if(f)x=-x;
}
template<typename Tp>
inline void write(Tp x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
const int N=5e4+5;
long long n,a[N],q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++)read(a[i]),a[i]+=a[i-1];
	read(q);
	int L,R;
	while(q--){
		read(L),read(R);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long mx=LONG_LONG_MIN;
			for(int k=L;k<=R;k++){
				for(int l=max(i-k+1,1);l<=i&&l+k-1<=n;l++){
					int r=l+k-1;
					mx=max(mx,a[r]-a[l-1]);
				}
			}
			ans^=1ull*i*mx;
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}