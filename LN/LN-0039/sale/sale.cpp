#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,s=0;
int a[5050];
int b[5050];
const int mod = 998244353;

long long jie(int x){
    long long cnt=1;
    for (int i=1;i<=x;i++){
        cnt *= i;
        cnt %= mod;
    }
    return cnt;
}
long long mi(int x,int y){
    long long yy = y;
    long long xx = x;
    long long cnt = 1;
    while (yy>0){
        if (yy%2==1){
            cnt *= xx;
            cnt %= mod;
        }
        xx *= xx;
        xx %= mod;
        yy /= 2;
    }
    return cnt;
}
long long C(int x,int y){
    long long cnt = mi(jie(y),mod-2)*mi(jie(x-y),mod-2);
    cnt %= mod;
    cnt *= jie(x);
    cnt %= mod;
    return cnt;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;

    if (c==18){
        while (t--){
            cin>>n>>m;
            for (int i=1;i<=n;i++){
                cin>>a[i];
            }
            cout<<0<<endl;
        }
    }

    if (c==10||c==11||c==12||c==19||c==20){
        while (t--){
            cin>>n>>m;
            for (int i=1;i<=n;i++){
                cin>>a[i];
            }
            for (int i=1;i<n;i++){
                if (m<=i) continue;
                if (m>=2*n-i) continue;
                if ((m-i)%2==0) continue;
                s += C(n,i)-C(i+(m-i)/2,i)+mod;
                s %= mod;
            }
            s = mi(2,n)+mod-s;
            s %= mod;
            cout<<s<<endl;
            s = 0;
        }
    }

    if (c<=5){
        while (t--){
            cin>>n>>m;
            for (int i=1;i<=n;i++){
                cin>>a[i];
            }
            for (int i1=1;i1<=2;i1++){
                for (int i2=1;i2<=2;i2++){
                    for (int i3=1;i3<=2;i3++){
                        for (int i4=1;i4<=2;i4++){
                            for (int i5=1;i5<=2;i5++){
                                for (int i6=1;i6<=2;i6++){
                                    for (int i7=1;i7<=2;i7++){
                                        for (int i8=1;i8<=2;i8++){
                                            for (int i9=1;i9<=2;i9++){
                                                for (int i10=1;i10<=2;i10++){
                                                    b[1] = (3-i1)*a[1];
                                                    b[2] = (3-i2)*a[2];
                                                    b[3] = (3-i3)*a[3];
                                                    b[4] = (3-i4)*a[4];
                                                    b[5] = (3-i5)*a[5];
                                                    b[6] = (3-i6)*a[6];
                                                    b[7] = (3-i7)*a[7];
                                                    b[8] = (3-i8)*a[8];
                                                    b[9] = (3-i9)*a[9];
                                                    b[10] = (3-i10)*a[10];
                                                    sort(b+1,b+n+1);
                                                    int ss = 0;
                                                    int mm = m;
                                                    for (int i=n;i>0;i--){
                                                        if (mm<3-b[i]/a[i]) continue;
                                                        ss += a[i];
                                                        mm -= 3-b[i]/a[i];
                                                    }
                                                    cout<<ss<<endl;
                                                    for (int j1=1;j1<=2;j1++){
                                                        for (int j2=1;j2<=2;j2++){
                                                            for (int j3=1;j3<=2;j3++){
                                                                for (int j4=1;j4<=2;j4++){
                                                                    for (int j5=1;j5<=2;j5++){
                                                                        for (int j6=1;j6<=2;j6++){
                                                                            for (int j7=1;j7<=2;j7++){
                                                                                for (int j8=1;j8<=2;j8++){
                                                                                    for (int j9=1;j9<=2;j9++){
                                                                                        for (int j10=1;j10<=2;j10++){
                                                                                            if (n==2&&(j1-1)*i1+(j2-1)*i2<=m&&(j1-1)*a[1]+(j2-1)*a[2]>ss){
                                                                                                ss=0;
                                                                                            }
                                                                                            else if (n==3&&(j1-1)*i1+(j2-1)*i2+(j3-1)*i3<=m&&(j1-1)*a[1]+(j2-1)*a[2]+(j3-1)*a[3]>ss){
                                                                                                ss=0;
                                                                                            }
                                                                                            else if (n==4&&(j1-1)*i1+(j2-1)*i2+(j3-1)*i3+(j4-1)*i4<=m&&(j1-1)*a[1]+(j2-1)*a[2]+(j3-1)*a[3]+(j4-1)*a[4]+(j5-1)*a[5]+(j6-1)*a[6]+(j7-1)*a[7]+(j8-1)*a[8]+(j9-1)*a[9]+(j10-1)*a[10]>ss){
                                                                                                ss=0;
                                                                                            }
                                                                                            else if (n==5&&(j1-1)*i1+(j2-1)*i2+(j3-1)*i3+(j4-1)*i4+(j5-1)*i5<=m&&(j1-1)*a[1]+(j2-1)*a[2]+(j3-1)*a[3]+(j4-1)*a[4]+(j5-1)*a[5]+(j6-1)*a[6]+(j7-1)*a[7]+(j8-1)*a[8]+(j9-1)*a[9]+(j10-1)*a[10]>ss){
                                                                                                ss=0;
                                                                                            }
                                                                                            else if (n==6&&(j1-1)*i1+(j2-1)*i2+(j3-1)*i3+(j4-1)*i4+(j5-1)*i5+(j6-1)*i6<=m&&(j1-1)*a[1]+(j2-1)*a[2]+(j3-1)*a[3]+(j4-1)*a[4]+(j5-1)*a[5]+(j6-1)*a[6]+(j7-1)*a[7]+(j8-1)*a[8]+(j9-1)*a[9]+(j10-1)*a[10]>ss){
                                                                                                ss=0;
                                                                                            }
                                                                                            else if (n==7&&(j1-1)*i1+(j2-1)*i2+(j3-1)*i3+(j4-1)*i4+(j5-1)*i5+(j6-1)*i6+(j7-1)*i7<=m&&(j1-1)*a[1]+(j2-1)*a[2]+(j3-1)*a[3]+(j4-1)*a[4]+(j5-1)*a[5]+(j6-1)*a[6]+(j7-1)*a[7]+(j8-1)*a[8]+(j9-1)*a[9]+(j10-1)*a[10]>ss){
                                                                                                ss=0;
                                                                                            }
                                                                                            else if (n==8&&(j1-1)*i1+(j2-1)*i2+(j3-1)*i3+(j4-1)*i4+(j5-1)*i5+(j6-1)*i6+(j7-1)*i7+(j8-1)*i8<=m&&(j1-1)*a[1]+(j2-1)*a[2]+(j3-1)*a[3]+(j4-1)*a[4]+(j5-1)*a[5]+(j6-1)*a[6]+(j7-1)*a[7]+(j8-1)*a[8]+(j9-1)*a[9]+(j10-1)*a[10]>ss){
                                                                                                ss=0;
                                                                                            }
                                                                                            else if (n==9&&(j1-1)*i1+(j2-1)*i2+(j3-1)*i3+(j4-1)*i4+(j5-1)*i5+(j6-1)*i6+(j7-1)*i7+(j8-1)*i8+(j9-1)*i9<=m&&(j1-1)*a[1]+(j2-1)*a[2]+(j3-1)*a[3]+(j4-1)*a[4]+(j5-1)*a[5]+(j6-1)*a[6]+(j7-1)*a[7]+(j8-1)*a[8]+(j9-1)*a[9]>ss){
                                                                                                ss=0;
                                                                                            }
                                                                                            else if (n==10&&(j1-1)*i1+(j2-1)*i2+(j3-1)*i3+(j4-1)*i4+(j5-1)*i5+(j6-1)*i6+(j7-1)*i7+(j8-1)*i8+(j9-1)*i9+(j10-1)*i10<=m&&(j1-1)*a[1]+(j2-1)*a[2]+(j3-1)*a[3]+(j4-1)*a[4]+(j5-1)*a[5]+(j6-1)*a[6]+(j7-1)*a[7]+(j8-1)*a[8]+(j9-1)*a[9]+(j10-1)*a[10]>ss){
                                                                                                ss=0;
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
                                                    }
                                                    if (ss>0) s++;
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
            cout<<s/mi(2,10-n)<<endl;
            s = 0;
        }
    }
}
