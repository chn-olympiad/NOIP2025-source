#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define uLL unsigned long long
const int xn=1e4+5,xq=1100;int s,d,a[50005],o,i,l[50005],ax[xn],bx[xq];
LL b[50005],u[50005],m[xn][xn],L[xq][xn],mm[50005],mt[35][50005];const LL inf=1e15;
struct op{
    int x,y;
}c[xq];
template<typename T>inline void read(T &n){
    T w=1;n=0;char ch=getchar();
    while(!isdigit(ch)&&ch!=EOF){if(ch=='-')w=-1;ch=getchar();}
    while(isdigit(ch)&&ch!=EOF)n=(n<<1)+(n<<3)+(ch&15),ch=getchar();
    n*=w;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(s);for(int g=1;g<=s;g++)read(a[g]),b[g]=b[g-1]+a[g];
    read(d);for(int g=1;g<=d;g++)read(c[g].x),read(c[g].y);
    if(s>xn){
        bool t=1;
        for(int g=1;g<=d;g++)if(c[g].y>32)t=0;
        if(t){
            for(int v=1;v<=32;v++){
        o=0,i=1;
        for(int g=1;g<=s;g++){
            if(g+v-1<=s){
                u[g]=b[g+v-1]-b[g-1];
                while(i<=o&&u[l[o]]<=u[g])o--;
                l[++o]=g;
            }
            while(i<=o&&l[i]+v-1<g)i++;
            mt[v][g]=u[l[i]];
        }
    }
    for(int g=1;g<=d;g++){
        for(int g=1;g<=s;g++)mm[g]=-inf;
        for(int h=c[g].x;h<=c[g].y;h++)for(int j=1;j<=s;j++)mm[j]=max(mm[j],mt[h][j]);
        uLL ki=0;
        for(int h=1;h<=s;h++)ki^=h*mm[h];
        cout<<ki<<'\n';
    }
            exit(0);
        }
        for(int vv=1;vv<=d;vv++){
            int v=c[vv].x;
        o=0,i=1;
        for(int g=1;g<=s;g++){
            if(g+v-1<=s){
                u[g]=b[g+v-1]-b[g-1];
                while(i<=o&&u[l[o]]<=u[g])o--;
                l[++o]=g;
            }
            while(i<=o&&l[i]+v-1<g)i++;
            mm[g]=u[l[i]];
        }
        uLL ki=0;
        for(int h=1;h<=s;h++)ki^=h*mm[h];
        cout<<ki<<'\n';
    }
    exit(0);
    }
    for(int v=1;v<=s;v++){
        o=0,i=1;
        for(int g=1;g<=s;g++){
            if(g+v-1<=s){
                u[g]=b[g+v-1]-b[g-1];
                while(i<=o&&u[l[o]]<=u[g])o--;
                l[++o]=g;
            }
            while(i<=o&&l[i]+v-1<g)i++;
            m[v][g]=u[l[i]];
        }
    }
    for(int g=1;g<=d;g++)bx[g]=ax[c[g].y],ax[c[g].y]=g;
    for(int g=1;g<=s;g++){
        o=0;
        for(int h=1;h<=s;h++){
            u[h]=m[h][g];while(o&&u[l[o]]<=u[h])o--;l[++o]=h;
            for(int j=ax[h];j;j=bx[j]){
                int e=c[j].x,r=1,u1=o,mid;
                while(r<u1){
                    mid=r+u1>>1;
                    if(l[mid]<e)r=mid+1;else u1=mid;
                }
                L[j][g]=u[l[r]];
            }
        }
    }
    for(int g=1;g<=d;g++){
        uLL ki=0;
        for(int h=1;h<=s;h++)ki^=h*L[g][h];
        cout<<ki<<'\n';
    }
    return 0;
}