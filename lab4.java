import java.util.Scanner;

class Shape{
     void draw(){
        System.out.println("Drawing a Shape ");
     }

     void erase(){
        System.out.println("Erasing a Shape ");
     }     
}

 class Circle extends Shape {
    void draw(){
        System.out.println("Drawing a circle ");
    }
    void erase(){
        System.out.println("Erasing a circle ");
    }
 }

 class Square extends Shape {
    void draw(){
        System.out.println("Drawing a square ");
    }
    void erase(){
        System.out.println("Erasing a square ");
    }
 }
 class Triangle extends Shape {
    void draw(){
        System.out.println("Drawing a triangle ");
    }
    void erase(){
        System.out.println("Erasing a triangle ");
    }
 }

//