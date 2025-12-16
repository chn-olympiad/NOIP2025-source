#include<bits/stdc++.h>
#define MAXN 50010
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
ll a[MAXN];
ll s[MAXN];
int n,q;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    cin >> q;
    while(q--){
        int l,r;
        cin >> l >> r;
        ull ans=0;
        for(int i=1;i<=n;i++){
            ll maxp=-1e15;
            for(int j=l;j<=r;j++){
                for(int k=max(1,i-j+1);k<=i;k++){
                    int kr=k+j-1;
                    maxp=max(maxp,s[kr]-s[k-1]);
                }
            }
            ull x=maxp*i;
            ans^=x;
        }
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
	/*
	my last OI game.
	Goodbye,OI.
	---------luogu817524 CR400BFAZ5254
	
	
	*/

    return 0;
}
