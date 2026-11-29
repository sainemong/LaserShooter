#include <GL/glut.h>

float mirrorAngle = 0.0f;

void drawMirror(){
    glPushMatrix();
    glTranslatef(0.0f, 0.82f, 0.0f);
    glRotatef(mirrorAngle, 0.0f, 0.0f, 1.0f);

    glColor3f(0.65f, 0.85f, 0.95f);
    glBegin(GL_QUADS);
    glVertex2f(-.45f, -0.02f);
    glVertex2f(0.45f, -0.02f);
    glVertex2f(0.45f, 0.02f);
    glVertex2f(-0.45f, 0.02f);
    glEnd();

    glPopMatrix();
}

void drawShooter(){
    glColor3f(1.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(-0.008f, -0.72f);
    glVertex2f(0.008f, -0.72f);
    glVertex2f(0.008f, 0.80f);
    glVertex2f(-0.008f, 0.80f);
    glEnd();


    glColor3f(1.0f, 1.0f, 1.0f);

    glBegin(GL_QUADS);
    glVertex2f(-0.04f, -0.92f);
    glVertex2f(0.04f, -0.92f);
    glVertex2f(0.04f, -0.78f);
    glVertex2f(-0.04f, -0.78f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(-0.06f, -0.78f);
    glVertex2f(0.06f, -0.78f);
    glVertex2f(0.00f, -0.70f);
    glEnd();
}

void display() {
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);

    glClear(GL_COLOR_BUFFER_BIT);

    drawShooter();
    drawMirror();

    glutSwapBuffers();
}



void specialKeys(int key, int x, int y){
    if(key == GLUT_KEY_LEFT){
        mirrorAngle += 5.0f;
        if(mirrorAngle > 45.0f){
            mirrorAngle = 45.0f;
        }
    }

    else if(GLUT_KEY_RIGHT){
        mirrorAngle -= 5.0f;
        if(mirrorAngle < -45.0f){
            mirrorAngle = -45.0f;
        }
    }
    glutPostRedisplay();
}



int main(int argc, char** argv) {
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);

    glutInitWindowSize(800, 600);

    glutInitWindowPosition(100, 100);

    glutCreateWindow("Laser Shooter");

    glutDisplayFunc(display);
    glutSpecialFunc(specialKeys);

    glutMainLoop();

    return 0;
}
