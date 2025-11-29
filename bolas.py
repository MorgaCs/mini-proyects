import pygame 
import random
import math


pygame.init()
WIDTH, HEIGHT = 800, 600
screen = pygame.display.set_mode((WIDTH, HEIGHT))
pygame.display.set_caption("Visual Blue Balls")

BALL_RADIUS = 30
BALL_COLOR = (0, 102, 255)
BALL_COUNT = 5

class Ball:
    def __init__(self):
        self.x = random.randint(BALL_RADIUS, WIDTH - BALL_RADIUS)
        self.y = random.randint(BALL_RADIUS, HEIGHT - BALL_RADIUS)
        self.vx = random.choice([-4, -3, -2, 2, 3, 4])
        self.vy = random.choice([-4, -3, -2, 2, 3, 4])

    def move(self):
        self.x += self.vx
        self.y += self.vy

       
        if self.x - BALL_RADIUS <= 0 or self.x + BALL_RADIUS >= WIDTH:
            self.vx *= -1
        if self.y - BALL_RADIUS <= 0 or self.y + BALL_RADIUS >= HEIGHT:
            self.vy *= -1

    def draw(self, surface):
        pygame.draw.circle(surface, BALL_COLOR, (int(self.x), int(self.y)), BALL_RADIUS)

def check_collision(ball1, ball2):
    dx = ball1.x - ball2.x
    dy = ball1.y - ball2.y
    distance = math.hypot(dx, dy)
    return distance < 2 * BALL_RADIUS

def resolve_collision(ball1, ball2):
    
    ball1.vx, ball2.vx = ball2.vx, ball1.vx
    ball1.vy, ball2.vy = ball2.vy, ball1.vy

balls = [Ball() for _ in range(BALL_COUNT)]
clock = pygame.time.Clock()

running = True

while running:
    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            running = False
    

    screen.fill((30, 30, 30))

    
    for ball in balls:
        ball.move()

    
    for i in range(len(balls)):
        for j in range(i + 1, len(balls)):
            if check_collision(balls[i], balls[j]):
                resolve_collision(balls[i], balls[j])

    for ball in balls:
        ball.draw(screen)

    pygame.display.flip()
    clock.tick(60)

pygame.quit()