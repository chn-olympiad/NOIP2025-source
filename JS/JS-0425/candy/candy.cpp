#include<bits/stdc++.h>
using namespace std;
int a[100005],b[100005],c[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,an,mi=2e9+5,an2,ans=0,bn;
    long long m;
    bool f=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        c[i]=a[i]+b[i];
        if(mi>c[i]){
            mi=c[i];
            an=i;
        }
    }
    //cout<<mi<<" ";
    bn=b[an];
    an=a[an]; 
    //cout<<an<<" ";
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    for(int i=1;i<=n;i++){
        if(a[i]>mi/2){
            an2=i-1;
            break;
        }
        an2=n;
    }
    //cout<<an2<<" ";
    for(int i=1;i<=an2;i++){
        m-=a[i];
        ans++;
        if(m<0){
            cout<<ans-1;
            return 0;
        }
    }
    //cout<<ans<<" "<<m<<" ";
    if(an<=a[an2]){
        m+=an;
        ans--;
        f=1;
    }  
    int w=m/mi;
    m=m-w*mi;
    ans=ans+w*2;
    //cout<<ans<<" "<<m<<" ";
    if(f==1){
        if(m>=an){
            ans++;
            m-=an;
        }
        else{
            cout<<ans;
            return 0; 
        }  
    }
    if(m>=0){
        if(bn>a[an2+1]){
            m+=bn;
            ans--;
        }
        for(int i=an2+1;i<=n;i++){
            m-=a[i];
            ans++;
            if(m<0){
                cout<<ans-1;
                return 0;
            }
        }
    }
    return 0;
}