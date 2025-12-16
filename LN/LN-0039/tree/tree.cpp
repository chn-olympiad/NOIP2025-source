#include<bits/stdc++.h>
using namespace std;
int t,n,m,s=0,ma=0;
int f[10010];
int v[10010];
int a[10][10];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while (t--){
        s=0;
        cin>>n>>m;
        for (int i=2;i<=n;i++){
            cin>>f[i];
            v[i] = 0;
        }
        f[1] = 1;
        if (n<=7){
            for (int i1=0;i1<=6;i1++){
                for (int i2=0;i2<=6;i2++){
                    for (int i3=0;i3<=6;i3++){
                        for (int i4=0;i4<=6;i4++){
                            for (int i5=0;i5<=6;i5++){
                                for (int i6=0;i6<=6;i6++){
                                    for (int i7=0;i7<=6;i7++){
                                        for (int i=1;i<=n;i++){
                                            int ii = i;
                                            if (i==1) a[ii][i1] = 1;
                                            if (i==2) a[ii][i2] = 1;
                                            if (i==3) a[ii][i3] = 1;
                                            if (i==4) a[ii][i4] = 1;
                                            if (i==5) a[ii][i5] = 1;
                                            if (i==6) a[ii][i6] = 1;
                                            if (i==7) a[ii][i7] = 1;
                                            while (ii!=1){
                                                ii = f[ii];
                                                if (i==1) a[ii][i1] = 1;
                                                if (i==2) a[ii][i2] = 1;
                                                if (i==3) a[ii][i3] = 1;
                                                if (i==4) a[ii][i4] = 1;
                                                if (i==5) a[ii][i5] = 1;
                                                if (i==6) a[ii][i6] = 1;
                                                if (i==7) a[ii][i7] = 1;
                                            }
                                        }
                                        for (int i=1;i<=n;i++){
                                            for (int j=0;j<=n;j++){
                                                if (a[i][j]!=1){
                                                    s += j;
                                                    break;
                                                }
                                            }
                                        }
                                        for (int i=1;i<=n;i++){
                                            for (int j=0;j<=n;j++){
                                                a[i][j] = 0;
                                            }
                                        }
                                        ma = max(ma,s);
                                        s = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        cout<<ma<<endl;
        ma=0;
    }
    return 0;
}
