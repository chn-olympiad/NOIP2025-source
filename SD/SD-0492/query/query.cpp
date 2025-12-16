#include<iostream>
#include<cstdio>
#include<algorithm>
#include<climits>

using namespace std;

const int N=5e4+10;
int n,q;
long long a[N],prefix[N];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) 
		cin>>a[i];
    prefix[0]=0;
    for(int i=1;i<=n;i++) 
		prefix[i]=prefix[i-1]+a[i];
    cin>>q;
    while(q--){
        long long L,R;
        cin>>L>>R;
        long long k[N];
        for(int i=1;i<=n;i++) 
			k[i]=LLONG_MIN;

        for(int i=1;i<=n;i++){
            for(int r=i;r<=n && r<=i+R-1;r++){
                long long l_min=max(1LL,r-R+1);
                long long l_max=min((long long)i,r-L+1);
                if(l_min>l_max) continue;
                long long min_pref=LLONG_MAX;
                for(int l=l_min;l<=l_max;l++){
                    if(prefix[l-1]<min_pref) min_pref=prefix[l-1];
                }
                if(prefix[r]-min_pref>k[i]) k[i]=prefix[r]-min_pref;
            }
        }

        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            if(k[i]==LLONG_MIN) k[i]=0;
            ans ^= (unsigned long long)i*(unsigned long long)k[i];
        }
        cout<<ans<<endl;
    }

    return 0;
}

