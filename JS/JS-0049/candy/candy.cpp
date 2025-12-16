#include<bits/stdc++.h>
using namespace std;
int n;
long long m,a[100010],b[100010],ans,cnt;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        b[i]+=a[i];
    }
    sort(a,a+n);
    sort(b,b+n);
    ans=m/b[0];
    m-=ans*b[0];
    ans*=2;
    cnt=max(cnt,ans);
    for(int i=0;i<n;i++){
        m-=a[i];
        if(m<0){
            m+=b[0];
            ans-=2;
        }
        ans++;
        cnt=max(cnt,ans);
    }
    cout<<cnt;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
