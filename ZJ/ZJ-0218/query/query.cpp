#include<iostream>
#include<vector>
#define int long long
using namespace std;
long long n,q,l,r,ans1,a[100020];
unsigned long long ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i){
            a[i]+=a[i-1];
        }
    }
    cin>>q;
    while(q--){
        ans=0;
        cin>>l>>r;
        for(int i=0;i<n;i++){
            ans1=-0x8000000000000000;
            for(int j=max((long long)0,i-r+1);j<=i;j++){
                for(int k=max(i,j+l-1);k<=min(n-1,j+r-1);k++){
                    //cout<<j<<"-"<<k<<",";
                    if(j==0){
                        ans1=max(ans1,a[k]);
                    }else{
                        ans1=max(ans1,a[k]-a[j-1]);
                    }
                }
            }
            //cout<<ans1<<" ";
            ans^=ans1*(i+1);
        }
        cout<<ans<<endl;
    }
	return 0;
}
