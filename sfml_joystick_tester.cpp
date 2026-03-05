#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
int main()
{
    
    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML window");

    sf::CircleShape leftJoystick(50.f);
    leftJoystick.setFillColor(sf::Color(255, 0, 0));
    leftJoystick.setPosition(180,400);
    leftJoystick.setOutlineColor(sf::Color(0,0,0));
    leftJoystick.setOutlineThickness(3.f); 
    leftJoystick.setFillColor(sf::Color(150,150,150));

    sf::CircleShape rightJoystick(50.f);
    rightJoystick.setFillColor(sf::Color(255, 0, 0));
    rightJoystick.setPosition(520,400);
    rightJoystick.setOutlineColor(sf::Color(0,0,0));
    rightJoystick.setOutlineThickness(3.f); 
    rightJoystick.setFillColor(sf::Color(150,150,150));

    float rightJoystickPosX = 520+50-20;
    float rightJoystickPosY = 400+50-20;
    sf::CircleShape rightJoystickInside(20.f);
    rightJoystickInside.setPosition(rightJoystickPosX,rightJoystickPosY);
    rightJoystickInside.setFillColor(sf::Color(0,0,0));

    float leftJoystickPosX = 210;
    float leftJoystickPosY = 430;
    sf::CircleShape leftJoystickInside(20.f);
    leftJoystickInside.setPosition(180,480);
    leftJoystickInside.setFillColor(sf::Color(0,0,0));

    float leftButtonsWidht = 30;
    float leftButtonsHeight =50;

    sf::RectangleShape buttonUp(sf::Vector2f(leftButtonsWidht,leftButtonsHeight));
    buttonUp.setPosition(230-15,160);
    buttonUp.setFillColor(sf::Color(100,100,100));

    sf::RectangleShape buttonDown(sf::Vector2f(leftButtonsWidht,leftButtonsHeight));
    buttonDown.setPosition(230 -15,250);
    buttonDown.setFillColor(sf::Color(100,100,100));

    sf::RectangleShape buttonLeft(sf::Vector2f(leftButtonsHeight,leftButtonsWidht));
    buttonLeft.setPosition(150,220.f);
    buttonLeft.setFillColor(sf::Color(100,100,100));

    sf::RectangleShape buttonRight(sf::Vector2f(leftButtonsHeight,leftButtonsWidht));
    buttonRight.setPosition(230+30,220.f);
    buttonRight.setFillColor(sf::Color(100,100,100));

    //================ something  ============================================================

    sf::CircleShape buttonY(18);
    buttonY.setPosition(550.f, 160.f);
    buttonY.setOutlineColor(sf::Color(200,0,0));

    sf::CircleShape buttonA(18);
    buttonA.setPosition(550.f, 240.f);
    buttonA.setOutlineColor(sf::Color(200,0,0));

    sf::CircleShape buttonB(18);
    buttonB.setPosition(600, 200);
    buttonB.setOutlineColor(sf::Color(200,0,0));

    sf::CircleShape buttonX(18);
    buttonX.setPosition(505, 200);
    buttonX.setOutlineColor(sf::Color(200,0,0));

    if (sf::Joystick::isConnected(0))printf("Joystick connected\n");


    while (window.isOpen())
    {

        // Process events
        sf::Event event;
        while (window.pollEvent(event))
        {
            // Close window: exit
            if (event.type == sf::Event::Closed)
                window.close();

        }

        float uAxis = sf::Joystick::getAxisPosition(0,sf::Joystick::Axis::U)/2; 
        float vAxis = sf::Joystick::getAxisPosition(0,sf::Joystick::Axis::V)/2;
        rightJoystickInside.setPosition(rightJoystickPosX+ uAxis,rightJoystickPosY +vAxis );

        
        float xAxis = sf::Joystick::getAxisPosition(0,sf::Joystick::Axis::X)/2; 
        float yAxis = sf::Joystick::getAxisPosition(0,sf::Joystick::Axis::Y)/2;
        leftJoystickInside.setPosition(leftJoystickPosX+ xAxis,leftJoystickPosY + yAxis);

        int povx = sf::Joystick::getAxisPosition(0,sf::Joystick::Axis::PovX);
        int povy = sf::Joystick::getAxisPosition(0,sf::Joystick::Axis::PovY);
        
        if (povy<0) buttonUp.setFillColor(sf::Color(0,255,0));
        else if(povy>0)buttonDown.setFillColor(sf::Color(0,255,0));
        else {
            buttonDown.setFillColor(sf::Color(100,100,100));
            buttonUp.setFillColor(sf::Color(100,100,100));
        }
        
        if(povx <0) buttonLeft.setFillColor(sf::Color(0,255,0));
        else if(povx>0)buttonRight.setFillColor(sf::Color(0,255,0));
                else {
            buttonLeft.setFillColor(sf::Color(100,100,100));
            buttonRight.setFillColor(sf::Color(100,100,100));
        }


        //printf("povX : %d      povY: %d\n",povx,povy);

        // x-2
        // a-0
        // b-1
        // y-3
        if (sf::Joystick::isButtonPressed(0,2)){
            buttonX.setFillColor(sf::Color(0,255,0));
        }
        else{
            buttonX.setFillColor(sf::Color(200,0,0));
        }

        if (sf::Joystick::isButtonPressed(0,0)){
            buttonA.setFillColor(sf::Color(0,255,0));
        }
        else{
            buttonA.setFillColor(sf::Color(200,0,0));
        }

        if (sf::Joystick::isButtonPressed(0,1)){
            buttonB.setFillColor(sf::Color(0,255,0));
        }
        else{
            buttonB.setFillColor(sf::Color(200,0,0));
        }

        if (sf::Joystick::isButtonPressed(0,3)){
            buttonY.setFillColor(sf::Color(0,255,0));
        }
        else{
            buttonY.setFillColor(sf::Color(200,0,0));
        }

        // Clear screen
        window.clear(sf::Color(150,150,150));
        
        //draw joystick
        window.draw(leftJoystick);
        window.draw(rightJoystick);
        window.draw(rightJoystickInside);
        window.draw(leftJoystickInside);




        //left buttons
        window.draw(buttonUp);
        window.draw(buttonDown);
        window.draw(buttonLeft);
        window.draw(buttonRight);

        //right buttons
        window.draw(buttonX);
        window.draw(buttonA);
        window.draw(buttonB);
        window.draw(buttonY);
        window.display();
    }
    return EXIT_SUCCESS;
}