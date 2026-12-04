# Cartoon Rabbit Biped Robot

A remote-controlled biped robot with a cartoon rabbit design, built as a first-year project in the School of Mechatronics Engineering at Universidad Internacional del Ecuador (UIDE), 2019.

The robot can walk forward and backward, move each arm, dance and play sounds. Its walking mechanism and lower body are based on the open-source [Otto DIY](https://www.ottodiy.com) robot. I designed the head in SolidWorks, and all parts were 3D printed in PLA.

<img height="400" alt="bugs bunny" src="https://github.com/user-attachments/assets/f5e32942-494b-430e-be01-5b2cdbf7c77b" />


## Specifications

| | |
|---|---|
| Height | 23 cm |
| Weight | 0.22 kg |
| Degrees of freedom | 6 (hip and foot on each leg, one per arm) |
| Controller | Arduino Nano + expansion shield |
| Control | Infrared remote control |
| Power | 7.4 V lithium battery |

## Bill of materials

| Qty | Component |
|---|---|
| 1 | Arduino Nano |
| 1 | Arduino Nano expansion shield |
| 4 | SG-90 micro servos (hips and arms) |
| 2 | MG90S micro servos (feet) |
| 1 | Infrared receiver + IR remote control |
| 1 | Sound module + speaker |
| 2 | LEDs |
| 1 | 7.4 V lithium battery + on/off switch |
| — | 3D-printed PLA parts |

<img width="192" height="256" alt="piezas" src="https://github.com/user-attachments/assets/35e0bcb6-dd3f-4d90-8d34-dc27bcdfe51e" />


## Remote control commands

| Button action | Robot behavior |
|---|---|
| Walk forward | Walks forward |
| Walk backward | Walks backward |
| Left arm | Moves the left arm |
| Right arm | Moves the right arm |
| Dance | Runs the dance routine |
| Sound | Plays a sound |

<img width="124" height="264" alt="Picture1" src="https://github.com/user-attachments/assets/a580d9fb-15fa-44a6-840a-de448874553e" />


## Test results

| Test | Trials | Result |
|---|---|---|
| Walking (50 cm) | 10 | Mean speed 0.97 cm/s (0.85 to 1.09 cm/s), mean time 51.7 s |
| Arm movement | 10 | Mean of 70.9 movements in 30 s (68 to 73) |

The main limitations observed were the robot's high center of gravity, because the head and torso are large relative to the legs, and its sensitivity to battery charge. The full analysis is in the paper.

## Getting started

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Open `firmware/biped_robot/biped_robot.ino`.
3. Select **Tools → Board → Arduino Nano** and the correct port.
4. Upload the sketch.
5. Charge the battery fully, then slide the switch on the back of the robot to turn it on.

Keep the battery charged. Below roughly 70% charge, the robot does not walk correctly.

## Repository structure

```
├── docs/
│   ├── Paper - Prototype of a Cartoon Biped Robot ... .pdf
│   ├── Presentation - Biped Robot Project
│   └── User Manual - Rabbit Robot.pdf
├── firmware/
│   └── biped_robot/       Arduino sketch
├── LICENSE
└── README.md
```

## Documentation

- **Paper**: design, electronics, control system, and walking and arm test results.
- **User manual**: setup, operation and safety warnings.
- **Presentation**: project overview.

## Credits

- The walking mechanism and lower-body design are based on **Otto DIY** by Camilo Parra Palacio, [www.ottodiy.com](https://www.ottodiy.com), licensed under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/).
- Developed by **María Fernanda Maldonado** as a creative research project at UIDE.

## License

See [LICENSE](LICENSE). The firmware is licensed under GPL-3.0, and the documentation and designs are licensed under CC BY-SA 4.0, as Otto DIY requires for derivative works.

This is a fan-made educational project and is not affiliated with or endorsed by any rights holder of the character that inspired its design.
