#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
__int128 MODD=1;
ll a=2;
void write(__int128 x)
{
    if(x==0) return;
    write(x/10);
    putchar(x%10+'0');
}
int main()
{
    ios::sync_with_stdio();
    cin.tie(0),cout.tie(0);
    //freopen(".in","r",stdin);
    //freopen(" =.out","r",stdout);
    for(int i=1;i<=64;i++)
    {
        MODD=MODD*2;
    }
    __int128 a=6^6;
    a=a^(4);
    if(a==0) cout<<0;
    else
    write(a);
    return 0;
}