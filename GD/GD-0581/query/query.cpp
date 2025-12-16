#include<bits/stdc++.h>
#define int __int128
using namespace std;
const int N=5e4+10;
int n,q,l,r;
int a[N],b[N],mx[N],ans=0;
stack<char> rig;
string sa="18446744073709551616";
inline void read(int &u){
	u=0;
	int f=1;
	char c=getchar();
	while((c<'0'||c>'9')&&c!='-')c=getchar();
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		u=u*10+c-'0';
		c=getchar();
	}
	u*=f;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
//	cin>>n;
	read(n);
	a[0]=b[0]=0;
	for(int i=1;i<=n;i++){
//		cin>>a[i];
		read(a[i]);
		b[i]=b[i-1]+a[i];
	}
//	cin>>q;
	read(q);
	while(q--){
//		cin>>l>>r;
		read(l);read(r);
		ans=0;
		for(int i=1;i<=n;i++){
			mx[i]=-INT_MAX;
		}
		for(int len=l;len<=r;len++){
			for(int i=1;i+len-1<=n;i++){
				int j=i+len-1;
				int va=b[j]-b[i-1];
				for(int k=i;k<=j;k++){
					mx[k]=max(mx[k],va);
				}
			}
		}
		int ka=0;
		for(int i=1;i<=n;i++){
//			if(mx[i]<0)ka++;
			ans^=(i*mx[i]);
//			cout<<mx[i]<<" ";
		}
//		if(ka%2){
//			ans+=18446744073709551616;
//		}
		if(ans<0){
//			putchar('-');
			ans=ans+18446744073709551615+1;
		}
		while(ans){
			rig.push(ans%10+'0');
			ans/=10;
		}
		while(!rig.empty()){
			putchar(rig.top());
			rig.pop();
		}
		putchar('\n');
	}
	return 0;
}

