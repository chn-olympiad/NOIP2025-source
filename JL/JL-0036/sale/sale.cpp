#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[6];
int candies[5005],judge[5005];
float prefer[5005];
int main() {
    cin>>c>>t;
    if (c==0 or (c>=1 and c<=3)) {
        for (int i=0;i<t;i++) {
            cin>>n>>m;
            for (int j=1;j<=n;j++) scanf("%d",&candies[j]);
            for (int a[1]=1;a[1]<=2;a[1]++) {
                for (int a[2]=1;a[2]<=2;a[2]++) {
                    for (int a[3]=1;a[3]<=2;a[3]++) {
                        for (int a[4]=1;a[4]<=2;a[4]++) {
                            for (int a[5]=1;a[5]<=2;a[5]++) {
                                prefer[1]=candies[1]/a1[1];
                                prefer[2]=candies[2]/a[2];
                                prefer[3]=candies[3]/a[3];
                                prefer[4]=candies[4]/a[4];
                                prefer[5]=candies[5]/a[5];
                                for (int l=1;l<=5;l++) {
                                    int maxer=0,pos=0;
                                    for (int o=1;o<=5;o++) {
                                        if (maxer<prefer[o] and !judge[o]) {
                                            maxer=prefer[o];
                                            pos=o;
                                        }
                                    }
                                    if (!pos) {
                                        judge[pos]=1;
                                        if (m>=a[pos]) m-=a[pos];
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
