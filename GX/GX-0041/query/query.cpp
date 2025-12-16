#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,a[N];
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    int q=0;
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        if(q==1)
        {
            cout<<0;
        }
        if(l==r)
        {
            cout<<0;
        }
    }
	return 0;
}

