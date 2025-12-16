#include<bits/stdc++.h>
using namespace std;
int n;
int q,l,r;
long long a[(int)5e4+3];
struct trs{
	int l,r;
};
//I wish 25s on my computer = 1s on the pingceji...
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		unsigned long long now=0;
		for(long long in=1;in<=n;in++){
			long long maxn=LLONG_MIN;
			for(int start=in-r+1;start<=in;start++){
				//cout<<in<<" "<<start<<endl;
				if(start<=0) continue;
				for(int step=r;step>=l;step--){
					//cout<<start+step-1<<endl;
					if(start+step-1<in || start+step-1>n) continue;
					//cout<<in<<" "<<start<<" "<<step<<endl;
					maxn=max(maxn,a[start+step-1]-a[start-1]);
				}
			}
			if(maxn==LLONG_MIN) maxn=0;
			//cout<<maxn<<"\n";
			unsigned long long rts=in*maxn;
			now^=rts;
		}
		cout<<now<<"\n";
	}
}
