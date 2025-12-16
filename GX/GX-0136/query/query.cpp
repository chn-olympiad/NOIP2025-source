
#include<bits/stdc++.h>
#define int long long
using namespace std;
__int128 p=1;
int n,a[100000],qz[100000];
int q,l,r,ans;
unsigned long long ksm(int a,int b){
    unsigned long long ans=1;
    while(b){
        if(b&1){
            ans*=a;
        }
        a*=a;
        b/=2;
    }
    return ans;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++) p*=2;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],qz[i]=qz[i-1]+a[i];
	cin>>q;
	for(int _=1;_<=q;_++){
        cin>>l>>r;

        for(int i=1;i<=n;i++){
            int maxx=0;
            for(int z=1;z<=i;z++){
                for(int y=i;y<=n;y++){
                    if(r-l+1<l||r-l+1>r) continue;
                    if(r<i) continue;
                    maxx=max(maxx,qz[y]-qz[l-1]);
                }

            }
    //cout<<maxx<<" ";
            if(i==1) ans=((i*maxx)%p);
            else ans=ans^((i*maxx)%p);
        }
        //cout<<endl;
        cout<<ans<<endl;
	}
	return 0;
}
