#include <iostream>
#include<cstring>
#include<cmath>
using namespace std;


class Rectangle
{

private:
    double length;
    double width;
    char *color;

public:
    Rectangle(){}   //default constructor

    Rectangle(double l, double w, const char *s)
    {

        length = l;
        width = w;
        int str_len=strlen(s) +1;
        color=(char*)malloc(str_len * sizeof(char));
        strcpy(color,s);
    }

      ~Rectangle()
    {
        free(color); 
    }

     double getPerimeter(){
         double perimeter=2*(length+width);
         return perimeter;
    }

    double getArea(){
        double area=length*width;
        return area;
    }

    char* getColor(){
        return color;
    }

    

   void setColor(const char *s){
        free(color);

        int str2_len=strlen(s) +1;  //+1 for null char
        color=(char*) malloc( str2_len * sizeof(char));
        strcpy(color,s);
    }

    double getLength(){
        return length;
    }
    double getWidth(){
        return width;
    }

};


// Triangle class

class Triangle{

private:
    double a;
    double b;
    double c;
    char *color;

public:
        Triangle(){}     //default constructor

        Triangle(double at, double bt, double ct, const char *s){
            a=at;
            b=bt;
            c=ct;
            int str_len=strlen(s)+1;

            color=(char*) malloc(str_len * sizeof(char));

            strcpy(color,s); 
        }

    ~Triangle()
    {
        free(color); 
    }

     double getPerimeter(){
         double perimeter=a+b+c;
         return perimeter;
    }

    double getArea(){
        double s=(a+b+c)/2;
        double ss= s*(s-a)*(s-b)*(s-c);
        double area= sqrt(ss);
        
        return area;
    }

    char* getColor(){
        return color;
    }

    

   void setColor(const char *s){
        free(color);

        int str2_len=strlen(s) +1;  //+1 for null char
        color=(char*) malloc( str2_len * sizeof(char));
        strcpy(color,s);
    }


    double getA(){
        return a;
    }

    double getB(){
        return b;
    }

    double getC(){
        return c;
    }

};



// Circle Class

class Circle{

private:
        double radius;
        char *color;

public:
        Circle(){}  //default constructor
        
        Circle(double r, const char *s){
            radius=r;

            int str_len=strlen(s)+1;

            color=(char*) malloc(str_len * sizeof(char));

            strcpy(color,s);
        }

        ~Circle(){
            free(color);
        }


        double getPerimeter(){
            double perimeter= 2*3.14159*radius;
            return perimeter;
        }

        double getArea(){
            double area= 3.14159*radius*radius;
            return area;
        }
        
        char* getColor(){
            return color;
        }

        void setColor(const char *s){
            free(color);

            int str2_len=strlen(s)+1;
            color=(char*) malloc( str2_len * sizeof(char));

            strcpy(color,s);
        }


        double getRadius(){
            return radius;
        }

};


//Shape Class


class ShapeCollection{

private:
        // Rectangle r_a[100];
        // Triangle t_a[100];
        // Circle c_a[100];

        int rl[100];
        int rw[100];

        int ta[100];
        int tb[100];
        int tc[100];


        int cr[100];



        int r_i;
        int t_i;
        int c_i;
       

public:

        
        ShapeCollection() {
        r_i=0;
        t_i=0;
        c_i=0;
        }

        void addRectangle(Rectangle &r ){
            rl[r_i]=r.getLength();
            rw[r_i]=r.getWidth();
            r_i++;
        }
      

        void addTriangle(Triangle &t){
            ta[t_i]=t.getA();
            tb[t_i]=t.getB();
            tc[t_i]=t.getC();
            
            t_i++;
        }
        void addCircle(Circle &c ){
            cr[c_i]=c.getRadius();
            c_i++;
        }

        int getRectCount(){
            return r_i;
        }

        int getTriCount(){
            return t_i;
        }

        int getCircCount(){
            return c_i;
        }
        

        // void printRectangles(){
        //     for(int i=0;i<r_i;i++){
        //         cout<<"Rectangle "<<i<<": "<<"length: "<<r[i].getLength()<<" "<<"width: "<<r_a[i].getWidth()<<endl;
        //     }
        // }
        // void printTriangles(){
        //     for(int i=0;i<t_i;i++){
        //         cout<<"Triangle "<<i<<": "<<"a: "<<t_a[i].getA()<<" "<<"b: "<<t_a[i].getB()<<" "<<"c: "<<t_a[i].getC()<<endl;
        //     }
        // }
        // void printCircles(){
        //     for(int i=0;i<c_i;i++){
        //         cout<<"Circle "<<i<<": "<<"radius: "<<c_a[i].getRadius()<<endl;
        //     }
        // }


       void printRectangles(){
            for(int i=0;i<r_i;i++){
                cout<<"Rectangle "<<i<<": "<<"length: "<<rl[i]<<" "<<"width: "<<rw[i]<<endl;
            }
        }
        void printTriangles(){
            for(int i=0;i<t_i;i++){
                cout<<"Triangle "<<i<<": "<<"a: "<<ta[i]<<" "<<"b: "<<tb[i]<<" "<<"c: "<<tc[i]<<endl;
            }
        }
        void printCircles(){
            for(int i=0;i<c_i;i++){
                cout<<"Circle "<<i<<": "<<"radius: "<<cr[i]<<endl;
            }
        }


};


int main()
{
    // Create rectangle with length, width, color
    Rectangle r1(10, 20, "Red");
    // The color is stored using malloc, which will be freed during destruction
    cout << "Rectangle Perimeter: " << r1.getPerimeter() << endl;
    cout << "Rectangle Area: " << r1.getArea() << endl;
    cout << "Rectangle Color: " << r1.getColor() << endl;
    // When changing the color, you need to free the memory of the old color
    // and allocate new memory for the new color
    r1.setColor("Yellow");
    cout << "Rectangle Color: " << r1.getColor() << endl;
    cout << "--------------------------------------" << endl;
    // Create triangle with a, b, c, color. (a, b, c are lengths of the sides)
    Triangle t1(3, 4, 5, "Blue");
    cout << "Triangle Perimeter: " << t1.getPerimeter() << endl;
    cout << "Triangle Color: " << t1.getColor() << endl;
    cout << "Triangle Area: " << t1.getArea() << endl;
    t1.setColor("Orange");
    cout << "Triangle Color: " << t1.getColor() << endl;
    cout << "--------------------------------------" << endl;
    // Create circle with radius, color
    Circle c1(7, "Green");
    cout << "Circle Perimeter: " << c1.getPerimeter() << endl;
    cout << "Circle Area: " << c1.getArea() << endl;
    cout << "Circle Color: " << c1.getColor() << endl;
    c1.setColor("Purple");
    cout << "Circle Color: " << c1.getColor() << endl;
    cout << "--------------------------------------" << endl;
    // Test ShapeCollection
    ShapeCollection shapes;
    // IMPORTANT: See notes [1], [2]
    shapes.addRectangle(r1);
    shapes.addTriangle(t1);
    shapes.addCircle(c1);
    Rectangle r2(15, 25, "Black");
    shapes.addRectangle(r2);
    Triangle t2(5, 12, 13, "White");
    shapes.addTriangle(t2);
    cout << "Number of Rectangles: " << shapes.getRectCount() << endl;
    cout << "Number of Triangles: " << shapes.getTriCount() << endl;
    cout << "Number of Circles: " << shapes.getCircCount() << endl;
    cout << "--------------------------------------" << endl;
    shapes.printRectangles();
    shapes.printTriangles();
    shapes.printCircles();
    return 0;
}