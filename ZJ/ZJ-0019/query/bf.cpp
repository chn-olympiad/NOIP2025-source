#include<bits/stdc++.h>
using namespace std;
const int maxn=50005;
typedef long long LL;
typedef unsigned long long ull;
int N,A[maxn],Q,Que[maxn],hed,til;
LL Sum[maxn],B[maxn],F[3005][3005];
int main(){
    cin.tie(0)->sync_with_stdio(0);
    cin>>N;
    for(int i=1;i<=N;i++) cin>>A[i],Sum[i]=Sum[i-1]+A[i];
    for(int Len=1;Len<=N;Len++){
        hed=1,til=0;
        for(int i=1;i<=N;i++){
            while(hed<=til&&Que[hed]+Len-1<i) hed++;
            if(i+Len-1<=N){
                B[i]=Sum[i+Len-1]-Sum[i-1];
                while(hed<=til&&B[i]>B[Que[til]]) til--;
                Que[++til]=i;
            }
            F[i][Len]=B[Que[hed]];
        }
    }
    cin>>Q;
    while(Q--){
        int L,R;cin>>L>>R;
        ull ret=0;
        for(int i=1;i<=N;i++){
            LL cur=-1e18;
            for(int j=L;j<=R;j++) cur=max(cur,F[i][j]);
            ret^=(ull)(cur*i);
        }
        cout<<ret<<'\n';
    }
    return 0;
}