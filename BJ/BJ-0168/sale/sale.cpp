#include <bits/stdc++.h>
using namespace std;

int c;
int t;
int n,m;
int a[5005];
bool flag=true;
int ans;

void A(){
    cout<<n*n<<endl;
    return;
}

void T(){
    ans=0;
    for (int i=1;i<n;i++){
        ans+=n-i;
    }
    cout<<n*n-ans<<endl;
    return;
}

int main(){
    freopen ("sale.in","r",stdin);
    freopen ("sale.out","w",stdout);
    cin>>c>>t;
    while (t--){
        cin>>n>>m;

        for (int i=1;i<=n;i++){
            a[i]=0;
        }

        for (int i=1;i<=n;i++){
            cin>>a[i];
            if (i==1) continue;
            else {
                if (a[i]!=a[i-1]){
                    flag=false;
                }
            }
        }

        if (flag==true){
            A();
            continue;
        }

        if (m==2){
            T();
            continue;
        }

    }

    return 0;
}
