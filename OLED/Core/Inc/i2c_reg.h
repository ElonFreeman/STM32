/*
    file:   i2c_reg.h
*/

/*  I2C registers   */
#define I2C1_BASE   0x40005400
#define I2C1_CR1    (*(volatile uint32_t*)(I2C1_BASE+0x00))
#define I2C1_CR2    (*(volatile uint32_t*)(I2C1_BASE+0x04))
#define I2C1_OAR1   (*(volatile uint32_t*)(I2C1_BASE+0x08))
#define I2C1_OAR2   (*(volatile uint32_t*)(I2C1_BASE+0x0C))
#define I2C1_DR     (*(volatile uint32_t*)(I2C1_BASE+0x10))
#define I2C1_SR1    (*(volatile uint32_t*)(I2C1_BASE+0x14))
#define I2C1_SR2    (*(volatile uint32_t*)(I2C1_BASE+0x18))
#define I2C1_CCR    (*(volatile uint32_t*)(I2C1_BASE+0x1C))
#define I2C1_TRISE  (*(volatile uint32_t*)(I2C1_BASE+0x20))

/*  GPIOB,AFIO,I2C1 enable bit  */
#define RCC_APB2ENR (*(volatile uint32_t*)0x40021018)
#define RCC_APB1ENR (*(volatile uint32_t*)0x4002101C)