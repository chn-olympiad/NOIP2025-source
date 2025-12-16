#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int a[N],qz[N];
bool bi[N][N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T,n,m;
    long long ans;
    cin>>T;
    while(T--){
        memset(bi,false,sizeof(bi));
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>a[i];
            bi[a[i]][0]++;
            bi[a[i]][i]=true;
        }
        a[1]=1;
        for(int i=2;i<=n;i++){
            qz[i]=bi[a[i]][0];
        }
        for(int i=2;i<=n;i++){
            if(bi[1][i]){
                qz[1]=max(qz[i]+1,qz[1]);
            }
        }
        ans=0;
        for(int i=1;i<=n;i++){
            ans+=qz[i]+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*
<<See You Again>>

= = = =
= = = = = =  = = = =
= = = = = =  = = = =
= = = = = =  = = = =
It's been a long day
without you my friend
and I'll tell you all about it when I see you again

...
and I'll tell you all about it when I see you again
oh-h-h-h
oh-h-h-h-h-h-h
oh-h-h-h-h-h-h-h-h-h-h-h-h-h-h-h-h

...

(MAN!)
(What can I say?)
(Manba out!)

This may be the last time I take part in OI,
and I am going to quit the team because of the schoolwork
so I want to give a thank to those who once met me and encouraged me:
Thank you!Hope we can meet again wherever you are!
And I won't forget you forever!

If I cannot see you again,please allow me to say"Good morning","Good noon",and"Good Night".
                                    ------<<Chumen's World>>
