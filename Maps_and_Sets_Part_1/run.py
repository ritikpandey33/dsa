import pygame
import sys
import math
import random

# Initialize pygame
pygame.init()

# Screen dimensions
SCREEN_WIDTH, SCREEN_HEIGHT = 800, 600
screen = pygame.display.set_mode((SCREEN_WIDTH, SCREEN_HEIGHT))
pygame.display.set_caption("Dragon Chasing Cursor")

# Colors
BLACK = (0, 0, 0)
WHITE = (255, 255, 255)

# Load dragon image (replace with your dragon image path)
dragon_image = pygame.image.load("dragon.png")  # Replace with your dragon sprite
dragon_image = pygame.transform.scale(dragon_image, (80, 80))  # Resize dragon
dragon_rect = dragon_image.get_rect()

# Generate dynamic 3D background effect
def generate_background():
    background_surface = pygame.Surface((SCREEN_WIDTH, SCREEN_HEIGHT))
    for _ in range(500):
        x = random.randint(0, SCREEN_WIDTH)
        y = random.randint(0, SCREEN_HEIGHT)
        color = (random.randint(0, 255), random.randint(0, 255), random.randint(0, 255))
        radius = random.randint(2, 5)
        pygame.draw.circle(background_surface, color, (x, y), radius)
    return background_surface

background = generate_background()

# Variables for background movement
bg_offset_x = 0
bg_offset_y = 0
bg_speed = 0.5

# Dragon movement speed
dragon_speed = 5

# Main loop
clock = pygame.time.Clock()
running = True
while running:
    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            running = False
    
    # Get mouse position
    mouse_x, mouse_y = pygame.mouse.get_pos()
    
    # Move dragon towards the cursor
    dx, dy = mouse_x - dragon_rect.centerx, mouse_y - dragon_rect.centery
    distance = math.hypot(dx, dy)
    if distance != 0:
        dx, dy = dx / distance, dy / distance  # Normalize
        dragon_rect.x += dx * dragon_speed
        dragon_rect.y += dy * dragon_speed

    # Background movement
    bg_offset_x += bg_speed
    bg_offset_y += bg_speed
    screen.blit(background, (-bg_offset_x % SCREEN_WIDTH, -bg_offset_y % SCREEN_HEIGHT))
    screen.blit(background, ((-bg_offset_x % SCREEN_WIDTH) - SCREEN_WIDTH, -bg_offset_y % SCREEN_HEIGHT))

    # Draw dragon
    screen.blit(dragon_image, dragon_rect)

    # Update the display
    pygame.display.flip()
    clock.tick(60)

pygame.quit()
sys.exit()
