import turtle
a=turtle.Turtle()
a.speed()
a.getscreen().bgcolor("Black")
a.penup()
a.pendown()
a.color("orange")
a.speed(25)
def star(trutle,size):
    if size <=10:
        return
    else:
        turtle.begin_fill()
        for i in range(5):
            turtle.pensize(2)
            turtle.forward(size)
            star(turtle,size/3)
            turtle.left(216)
            turtle.end_fill()
            star(a,360)
            turtle.done()
