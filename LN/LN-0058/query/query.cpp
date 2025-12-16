#include<bits/stdc++.h>
using namespace std;
int n;
int a[114514];
int q;
int l,r;
int que[N],head=1,tail=0;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        cin>>l>>r;
        head=1,tail=0;
        for(int i=1;i<=n;i++)
        {
            while(head<=tail && a[que[tail]]<=a[i]) tail--;
            que[++tail]=i;
            if(que[head]<=i-l) head++;
            cout<<a[que[head]]<<'\n';
        }
    }
    return 0;
}