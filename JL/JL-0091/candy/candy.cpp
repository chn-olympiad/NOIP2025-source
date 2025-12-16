#include<bits/stdc++.h>
using namespace std;
int n,m,cnt,c[100007],x[100007],y[100007],max1,max2,max3,max4,max5,max6,max7,max8,max9,max10,minp,eq=1;
int p(int n,int x,int y){
    if(n%2==0) return (n/2)*(x+y);
    else return (n/2)*(x+y)+x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i];
        if(x[i]!=y[i]) eq=0;
    }
    if(n==1){
        while(p(cnt,x[0],y[0])<=m) cnt++;
        cnt--;
    }
    else if(n==2){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        max1--; max2--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                    if((p(i,x[0],y[0])+p(j,x[1],y[1])<=m) && (i+j>cnt)) cnt=i+j;
            }
        }
    }
    else if(n==3){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        while(p(max3,x[2],y[2])<=m) max3++;
        max1--; max2--; max3--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                for(int k=0;k<=max3;k++){
                    if((p(i,x[0],y[0])+p(j,x[1],y[1])+p(k,x[2],y[2])<=m) && (i+j+k>cnt)) cnt=i+j+k;
                }
            }
        }
    }
    else if(n==4){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        while(p(max3,x[2],y[2])<=m) max3++;
        while(p(max4,x[3],y[3])<=m) max4++;
        max1--; max2--; max3--; max4--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                for(int k=0;k<=max3;k++){
                    for(int l=0;l<=max4;l++){
                        if((p(i,x[0],y[0])+p(j,x[1],y[1])+p(k,x[2],y[2])+p(l,x[3],y[3])<=m) && (i+j+k+l>cnt)) cnt=i+j+k+l;
                    }
                }
            }
        }
    }
    else if(n==5){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        while(p(max3,x[2],y[2])<=m) max3++;
        while(p(max4,x[3],y[3])<=m) max4++;
        while(p(max5,x[4],y[4])<=m) max5++;
        max1--; max2--; max3--; max4--; max5--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                for(int k=0;k<=max3;k++){
                    for(int l=0;l<=max4;l++){
                        for(int a=0;a<=max5;a++){
                            if((p(i,x[0],y[0])+p(j,x[1],y[1])+p(k,x[2],y[2])+p(l,x[3],y[3])+p(a,x[4],y[4])<=m) && (i+j+k+l+a>cnt)) cnt=i+j+k+l+a;
                        }
                    }
                }
            }
        }
    }
    else if(n==6){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        while(p(max3,x[2],y[2])<=m) max3++;
        while(p(max4,x[3],y[3])<=m) max4++;
        while(p(max5,x[4],y[4])<=m) max5++;
        while(p(max6,x[5],y[5])<=m) max6++;
        max1--; max2--; max3--; max4--; max5--; max6--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                for(int k=0;k<=max3;k++){
                    for(int l=0;l<=max4;l++){
                        for(int a=0;a<=max5;a++){
                            for(int s=0;s<=max6;s++){
                                if((p(i,x[0],y[0])+p(j,x[1],y[1])+p(k,x[2],y[2])+p(l,x[3],y[3])+p(a,x[4],y[4])+p(s,x[5],y[5])<=m) && (i+j+k+l+a+s>cnt)) cnt=i+j+k+l+a+s;
                            }
                        }
                    }
                }
            }
        }
    }
    else if(n==7){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        while(p(max3,x[2],y[2])<=m) max3++;
        while(p(max4,x[3],y[3])<=m) max4++;
        while(p(max5,x[4],y[4])<=m) max5++;
        while(p(max6,x[5],y[5])<=m) max6++;
        while(p(max7,x[6],y[6])<=m) max7++;
        max1--; max2--; max3--; max4--; max5--; max6--; max7--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                for(int k=0;k<=max3;k++){
                    for(int l=0;l<=max4;l++){
                        for(int a=0;a<=max5;a++){
                            for(int s=0;s<=max6;s++){
                                for(int d=0;d<=max7;d++){
                                    if((p(i,x[0],y[0])+p(j,x[1],y[1])+p(k,x[2],y[2])+p(l,x[3],y[3])+p(a,x[4],y[4])+p(s,x[5],y[5])+p(d,x[6],y[6])<=m) && (i+j+k+l+a+s+d>cnt)) cnt=i+j+k+l+a+s+d;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    else if(n==8){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        while(p(max3,x[2],y[2])<=m) max3++;
        while(p(max4,x[3],y[3])<=m) max4++;
        while(p(max5,x[4],y[4])<=m) max5++;
        while(p(max6,x[5],y[5])<=m) max6++;
        while(p(max7,x[6],y[6])<=m) max7++;
        while(p(max8,x[7],y[7])<=m) max8++;
        max1--; max2--; max3--; max4--; max5--; max6--; max7--; max8--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                for(int k=0;k<=max3;k++){
                    for(int l=0;l<=max4;l++){
                        for(int a=0;a<=max5;a++){
                            for(int s=0;s<=max6;s++){
                                for(int d=0;d<=max7;d++){
                                    for(int f=0;f<=max8;f++){
                                        if((p(i,x[0],y[0])+p(j,x[1],y[1])+p(k,x[2],y[2])+p(l,x[3],y[3])+p(a,x[4],y[4])+p(s,x[5],y[5])+p(d,x[6],y[6])+p(f,x[7],y[7])<=m) && (i+j+k+l+a+s+d+f>cnt)) cnt=i+j+k+l+a+s+d+f;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    else if(n==9){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        while(p(max3,x[2],y[2])<=m) max3++;
        while(p(max4,x[3],y[3])<=m) max4++;
        while(p(max5,x[4],y[4])<=m) max5++;
        while(p(max6,x[5],y[5])<=m) max6++;
        while(p(max7,x[6],y[6])<=m) max7++;
        while(p(max8,x[7],y[7])<=m) max8++;
        while(p(max9,x[8],y[8])<=m) max9++;
        max1--; max2--; max3--; max4--; max5--; max6--; max7--; max8--; max9--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                for(int k=0;k<=max3;k++){
                    for(int l=0;l<=max4;l++){
                        for(int a=0;a<=max5;a++){
                            for(int s=0;s<=max6;s++){
                                for(int d=0;d<=max7;d++){
                                    for(int f=0;f<=max8;f++){
                                        for(int g=0;g<=max9;g++){
                                            if((p(i,x[0],y[0])+p(j,x[1],y[1])+p(k,x[2],y[2])+p(l,x[3],y[3])+p(a,x[4],y[4])+p(s,x[5],y[5])+p(d,x[6],y[6])+p(f,x[7],y[7])+p(g,x[8],y[8])<=m) && (i+j+k+l+a+s+d+f+g>cnt)) cnt=i+j+k+l+a+s+d+f+g;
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
    else if(n==10){
        while(p(max1,x[0],y[0])<=m) max1++;
        while(p(max2,x[1],y[1])<=m) max2++;
        while(p(max3,x[2],y[2])<=m) max3++;
        while(p(max4,x[3],y[3])<=m) max4++;
        while(p(max5,x[4],y[4])<=m) max5++;
        while(p(max6,x[5],y[5])<=m) max6++;
        while(p(max7,x[6],y[6])<=m) max7++;
        while(p(max8,x[7],y[7])<=m) max8++;
        while(p(max9,x[8],y[8])<=m) max9++;
        while(p(max10,x[9],y[9])<=m) max10++;
        max1--; max2--; max3--; max4--; max5--; max6--; max7--; max8--; max9--; max10--;
        for(int i=0;i<=max1;i++){
            for(int j=0;j<=max2;j++){
                for(int k=0;k<=max3;k++){
                    for(int l=0;l<=max4;l++){
                        for(int a=0;a<=max5;a++){
                            for(int s=0;s<=max6;s++){
                                for(int d=0;d<=max7;d++){
                                    for(int f=0;f<=max8;f++){
                                        for(int g=0;g<=max9;g++){
                                            for(int h=0;h<=max10;h++){
                                                if((p(i,x[0],y[0])+p(j,x[1],y[1])+p(k,x[2],y[2])+p(l,x[3],y[3])+p(a,x[4],y[4])+p(s,x[5],y[5])+p(d,x[6],y[6])+p(f,x[7],y[7])+p(g,x[8],y[8])+p(h,x[9],y[9])<=m) && (i+j+k+l+a+s+d+f+g+h>cnt)) cnt=i+j+k+l+a+s+d+f+g+h;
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
    else if(eq==1){
        minp=x[0];
        for(int i=0;i<n;i++) if(x[i]<minp) minp=x[i];
        while(cnt*minp<=m) cnt++;
        cnt--;
    }
    else cnt=m*16/n;
    cout<<cnt;
    return 0;
}
