#include<iostream>
using namespace std;
const int N=5e4+2;
const long long INF=0x3f3f3f3f3f3f3f3f;
int n,q,l,r;
long long a[N],b;
unsigned long long ans;
int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr);
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(int qi=0;qi<q;qi++){
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++){
			b=-INF;
			for(int j=0;j<min(r,i);j++){
				for(int k=max(0,l-j-1);k<min(r-j,n-i+1);k++)
					b=max(b,a[i+k]-a[i-j-1]);
			}
			ans^=b*i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
