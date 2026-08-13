# When NOT to use a pattern

## Singleton, refuse when: when the object doesn't genuinely need to be unique
for example there could be multiple audio manager handling for different systems. 
Singleton shares state for all of them

Instead: inject AudioManager& via the constructor. For example:
Game(AudioManager& audio) which gives game a reference to an existing AudioManager


Testability cost: a Singleton audio manager is shared across tests;
For example, if a test mutes the audio or changes its settings, another test will be affected. This can make tests depend on their execution order, making them harder to debug


## Visitor, refuse when: the number of entity types changes frequently or the hierarchy is very large
because every new entity type requires adding a visit(NewType&) function to the Visitor interface and every operation visitor

Instead: use normal virtual functions when the operation are written under the entity

Testability cost: adding a new entity type requires updating and testing every visitor implementation, so there will be more cases to be tested with different combinations of entities and visitors.